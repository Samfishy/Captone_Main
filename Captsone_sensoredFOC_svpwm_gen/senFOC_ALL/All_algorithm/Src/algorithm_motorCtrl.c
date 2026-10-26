/*
 * algorithm_motorCtrl.c
 *
 *  Created on: 5 Oct 2026
 *      Author: samfishy
 */

#include "main.h"
#include "Main_Funcs.h"
#include "algorithm_motorCtrl.h"
#include "foc.h"
#include "config.h"
#include "hall.h"

extern FDCAN_HandleTypeDef hfdcan1;

extern TIM_HandleTypeDef htim1;
extern TIM_HandleTypeDef htim2;
extern TIM_HandleTypeDef htim3;
extern TIM_HandleTypeDef htim4;
extern TIM_HandleTypeDef htim8;

extern ADC_HandleTypeDef hadc1;
extern ADC_HandleTypeDef hadc2;

extern CLARKE_TYPEDEF   clarke;
extern PARK_TYPEDEF     park;
extern INV_PARK_TYPEDEF invPark;
extern PI_TYPEDEF       idController;
extern PI_TYPEDEF       iqController;
extern PI_TYPEDEF       OmController;

extern uint16_t         rpm;

extern SVM_TYPEDEF 	    svm;
extern SMO_TYPEDEF      smo;

extern float currU,currV,currW;
extern uint32_t currU_raw,currV_raw,currW_raw;
uint16_t curr_raw[2] = {0};
extern uint32_t adcResult;

extern HALL_Obj hallObj;
extern HALL_Handle halHandle;
extern USER_Params userParams;
extern float speedRef_Hz ; // Target direction/speed reference for Hall direction detect

extern float thetaBuffer[];

DIFF_TYPEDEF OmInput;

extern float init_op_ref_iq;
extern uint32_t past_val;
extern float difference;
extern float theta;
extern float theta_e;

volatile uint8_t First_Encoder =0;
extern uint16_t Encoder_Val ;
extern uint8_t iniA, iniB , rotation;
extern uint32_t direcA , direcB;
extern uint32_t encoder_counter_past_val;

extern uint16_t Om_adc_in;
extern uint32_t raw;

int16_t counter = 0;
int16_t count = 0;
int16_t past_count =0;
float   omega_feedback =0;
uint32_t encoder_counter = 0, encoder_past_val = 0;
float   time_diff_encoder =0;

int16_t  d = 0;
uint16_t cnt =0;

#define CURRENT_LOOP_TS 0.00005f

#define ENC_CPR      4096
#define ELEC_CNT     1024            // ENC_CPR / pole pairs (4)
#define SPEED_DIV    20
#define SPEED_TS     (SPEED_DIV * CURRENT_LOOP_TS)   // seconds

static volatile uint16_t elecOffset = 0;
static uint16_t prev_cnt = 0;
static uint8_t  spd_tick = 0;
static LPF_TYPEDEF omegaLpf = { .alpha = 0.1f, .LPF_fcn_ptr = LPF_Filter };

static inline void encoder_update(void)
{
    uint16_t cnt = (uint16_t)__HAL_TIM_GET_COUNTER(&htim8);
    uint16_t e   = (uint16_t)(cnt - elecOffset) & (ELEC_CNT - 1u);

    theta = (float)e * (2.0f * PI / 256);
    theta_e = (float)e * (2.0f * PI / ELEC_CNT);
}

static void speed_loop(void)
{
    cnt = (uint16_t)__HAL_TIM_GET_COUNTER(&htim8);
    d   = (int16_t)((cnt - prev_cnt) & (ENC_CPR - 1));
    if (d > ENC_CPR / 2) d -= ENC_CPR;          // signed delta, handles rollover
    prev_cnt = cnt;



    omegaLpf.filterInput = d * (2.0f * PI / ENC_CPR) / SPEED_TS;   // mech rad/s
    LPF_Filter(&omegaLpf);
    omega_feedback = omegaLpf.filterOut;

    OmController.Ts        = SPEED_TS;
    OmController.reference = Om_adc_in;
    OmController.input     = omega_feedback;
    OmController.pi_fcn_ptr(&OmController);
}

void diffrential(DIFF_TYPEDEF *diff)
{
	float val_diff = diff->current_val - diff->past_val;
	diff->past_val = diff->current_val;
	diff->output   = val_diff/diff->time_diff;
}

void Hall_App_Init()
{
	HAL_TIM_PWM_Start(&htim1,TIM_CHANNEL_1);
	HAL_TIMEx_PWMN_Start(&htim1,TIM_CHANNEL_1);
	HAL_TIM_PWM_Start(&htim1,TIM_CHANNEL_2);
	HAL_TIMEx_PWMN_Start(&htim1,TIM_CHANNEL_2);
	HAL_TIM_PWM_Start(&htim1,TIM_CHANNEL_3);
	HAL_TIMEx_PWMN_Start(&htim1,TIM_CHANNEL_3);

	HAL_ADCEx_InjectedStart_IT(&hadc1);

	HAL_TIM_IC_Start_IT(&htim2, TIM_CHANNEL_1);
	HAL_TIM_Base_Start(&htim2);

	HAL_TIM_Encoder_Start_IT(&htim8, TIM_CHANNEL_ALL);

	OmInput.past_val    = 0;
	OmInput.current_val = 0;
	OmInput.time_diff   = 0;
	OmInput.output      = 0;

    // 4. Start Hardware Timer in Interrupt Mode
	HAL_ADC_PollForConversion(&hadc2, 1);
	raw  = HAL_ADC_GetValue(&hadc2);
	Om_adc_in = map( raw , 0, 4095, 0, 30);

	OmController.kc = OM_KC;
	OmController.ki = OM_KI;
	OmController.kp = OM_KP;
	OmController.outMax = OM_MAX;
	OmController.outMin = OM_MIN;
	OmController.reference = Om_adc_in;

	OmController.integralTerm = 0; OmController.controllerOut = 0;
	idController.integralTerm = 0; idController.controllerOut = 0;
	iqController.integralTerm = 0; iqController.controllerOut = 0;

	OmController.Ts = SPEED_TS;
	idController.Ts = CURRENT_LOOP_TS;
	iqController.Ts = CURRENT_LOOP_TS;

	iqController.reference = 0;
	prev_cnt = (uint16_t)__HAL_TIM_GET_COUNTER(&htim8);
	encoder_counter_past_val = __HAL_TIM_GET_COUNTER(&htim2);

	idController.kc = ID_KC;
	idController.ki = ID_KI;
	idController.kp = ID_KP;
	idController.outMax = ID_MAX;
	idController.outMin = ID_MIN;
	idController.reference = ID_REF;

	iqController.kc = IQ_KC;
	iqController.ki = IQ_KI;
	iqController.kp = IQ_KP;
	iqController.outMax = IQ_MAX;
	iqController.outMin = IQ_MIN;
	iqController.reference = init_op_ref_iq;
	//iqController.reference = 0.3f;

	svm.maxMa = SVM_MAX_MA;
	svm.VDC   = SVM_VDC;
	svm.timerARR = SVM_TIMER_ARR;
}

void encoder_motorCtrl_z(TIM_HandleTypeDef *htim)
{
	uint32_t encoder_counter_val = __HAL_TIM_GET_COUNTER(htim);
	float time_delay = (((float)encoder_counter_val - (float)encoder_counter_past_val)/(float)10000000);

	rpm = 60/time_delay;

	__HAL_TIM_SET_COUNTER(&htim8,0);

	encoder_counter_past_val = encoder_counter_val;

/*    uint32_t now = __HAL_TIM_GET_COUNTER(htim);      // htim2
    uint32_t dt  = now - encoder_counter_past_val;
    encoder_counter_past_val = now;
    if (dt > 0) rpm = (uint16_t)fminf(60.0f * 10000000 / (float)dt, 65535.0f);
*/
}

void encoder_motorCtrl_ab(TIM_HandleTypeDef *htim)
{
    uint32_t period_ticks = __HAL_TIM_GET_COUNTER(&htim2);
    time_diff_encoder     = period_ticks - encoder_past_val;
    time_diff_encoder     = time_diff_encoder/10000000.0f;

	counter = __HAL_TIM_GET_COUNTER(htim);
	count = (int16_t)counter;

	theta = (((float)count*2)*PI/4096.0f);
	theta_e = theta*4;

	if(count < past_count)
	{
		rotation =1;
	}
	else
	{
		rotation =0;
	}

	OmInput.current_val = theta;
    OmInput.time_diff = time_diff_encoder;
	diffrential(&OmInput);
	omega_feedback = OmInput.output;

	encoder_past_val = period_ticks;
	past_count = count;

}

// 0 = open-loop rotation (find direction), 1 = align + closed loop
#define MC_MODE   0

#define OL_VD        0.5f      // test voltage (V), raise slowly if rotor doesn't follow
#define OL_FREQ_HZ   5.0f      // electrical Hz for the open-loop test
#define ALIGN_RAMP   6000u     // 0.3 s ramp   (6000  x 50 us)
#define ALIGN_END    26000u    // ramp + 1 s hold

static void pi_reset_all(void)
{
    OmController.integralTerm = 0; OmController.controllerOut = 0;
    idController.integralTerm = 0; idController.controllerOut = 0;
    iqController.integralTerm = 0; iqController.controllerOut = 0;
}

void adcInjected_motorCtrl(ADC_HandleTypeDef* hadc)
{
/*    // currents
    curr_raw[0] = HAL_ADCEx_InjectedGetValue(hadc, ADC_INJECTED_RANK_1);
    curr_raw[1] = HAL_ADCEx_InjectedGetValue(hadc, ADC_INJECTED_RANK_2);
    currU = map_float((float)curr_raw[0], 1226.0f, 2854.0f, -5.0f, 5.0f);
    currV = map_float((float)curr_raw[1], 1226.0f, 2854.0f, -5.0f, 5.0f);

    // reference pot
    HAL_ADC_PollForConversion(&hadc2, 1);
    raw       = HAL_ADC_GetValue(&hadc2);
    Om_adc_in = map(raw, 0, 4095, 0, 30);

    // angle from encoder (always updated, so you can watch it)
    encoder_update();

    // speed measurement (PI inside runs too, but is only used in closed loop)
    if (++spd_tick >= SPEED_DIV) { spd_tick = 0; speed_loop(); }

    // safety cutoff
    if (fabsf(omega_feedback) > 100.0f) {
        __HAL_TIM_MOE_DISABLE(&htim1);
        return;
    }

#if MC_MODE == 0
    // ---------- open-loop rotation: read 'd' to find direction ----------
    static float th_ol = 0.0f;
    th_ol += 2.0f * PI * OL_FREQ_HZ * CURRENT_LOOP_TS;
    if (th_ol >= 2.0f * PI) th_ol -= 2.0f * PI;

    invPark.vD    = OL_VD;
    invPark.vQ    = 0.0f;
    invPark.theta = th_ol;

#else
    // ---------- alignment, then closed loop ----------
    static uint8_t  state = 0;        // 0 = align, 1 = closed loop
    static uint32_t ticks = 0;

    if (state == 0)
    {
        float ramp = (ticks < ALIGN_RAMP) ? (float)ticks / ALIGN_RAMP : 1.0f;

        invPark.vD    = OL_VD * ramp;
        invPark.vQ    = 0.0f;
        invPark.theta = 0.0f;

        if (++ticks >= ALIGN_END)
        {
            elecOffset = (uint16_t)__HAL_TIM_GET_COUNTER(&htim8) & (ELEC_CNT - 1u);
            prev_cnt   = (uint16_t)__HAL_TIM_GET_COUNTER(&htim8);
            pi_reset_all();
            state = 1;
        }
    }
    else
    {
        // Clarke / Park
        clarke.ia = currU;
        clarke.ib = currV;
        clarke.clarke_fcn_ptr(&clarke);

        park.iAlpha = clarke.iAlpha;
        park.iBeta  = clarke.iBeta;
        park.theta  = theta_e;
        park.park_fcn_ptr(&park);

        // d-axis current loop
        idController.Ts    = CURRENT_LOOP_TS;
        idController.input = park.iD;
        idController.pi_fcn_ptr(&idController);

        // q-axis current loop, reference from speed loop
        iqController.Ts        = CURRENT_LOOP_TS;
        iqController.reference = OmController.controllerOut;
        // iqController.reference = 0.3f;     // use this first to test direction
        iqController.input     = park.iQ;
        iqController.pi_fcn_ptr(&iqController);

        invPark.vD    = idController.controllerOut;
        invPark.vQ    = iqController.controllerOut;
        invPark.theta = theta_e;
    }
#endif

    // inverse Park, SVM, PWM
    invPark.inv_park_fcn_ptr(&invPark);

    svm.vAlpha = invPark.vAlpha;
    svm.vBeta  = invPark.vBeta;
    svm.svm_fnc_ptr(&svm);

    __HAL_TIM_SetCompare(&htim1, TIM_CHANNEL_1, svm.dutyA);
    __HAL_TIM_SetCompare(&htim1, TIM_CHANNEL_2, svm.dutyB);
    __HAL_TIM_SetCompare(&htim1, TIM_CHANNEL_3, svm.dutyC);
    */

	uint32_t period_ticks = __HAL_TIM_GET_COUNTER(&htim2);
	difference   =  period_ticks - past_val;
	difference   =  difference/10000000;

	OmController.Ts   = difference;
	idController.Ts   = difference;
	iqController.Ts   = difference;

	curr_raw[0] = HAL_ADCEx_InjectedGetValue(hadc, ADC_INJECTED_RANK_1);
	curr_raw[1] = HAL_ADCEx_InjectedGetValue(hadc, ADC_INJECTED_RANK_2);

	currU = map_float((float)curr_raw[0], 1226.0f, 2854.0f, -5.0f, 5.0f);
	currV = map_float((float)curr_raw[1], 1226.0f, 2854.0f, -5.0f, 5.0f);

	//HAL_ADC_PollForConversion(&hadc2, 1);
	//raw  = HAL_ADC_GetValue(&hadc2);
	//Om_adc_in = map( raw , 0, 4095, 0, 30);
	Om_adc_in = 5;

	clarke.ia = currU;
	clarke.ib = currV;
	clarke.clarke_fcn_ptr(&clarke);

	park.iAlpha = clarke.iAlpha;
	park.iBeta  = clarke.iBeta ;
	park.theta  = theta_e;
	park.park_fcn_ptr(&park)   ;

	//	om_ref_update_temp

	OmController.reference = Om_adc_in;
	OmController.input =  Om_adc_in*0.50;
	OmController.pi_fcn_ptr(&OmController);

	//idController.input = park.iD;
	idController.input = ID_REF*0.50;
	idController.pi_fcn_ptr(&idController);

	//iqController.input = park.iQ;
	iqController.reference = OmController.controllerOut;
	iqController.input = (OmController.controllerOut)*0.50;
	iqController.pi_fcn_ptr(&iqController);

	invPark.vD     = idController.controllerOut;
	invPark.vQ     = iqController.controllerOut;
	invPark.theta  = OmController.reference*(period_ticks/1000000)*4;
	invPark.inv_park_fcn_ptr(&invPark)         ;

	svm.vAlpha = invPark.vAlpha ;
	svm.vBeta  = invPark.vBeta  ;
	svm.svm_fnc_ptr(&svm);

	__HAL_TIM_SetCompare(&htim1,TIM_CHANNEL_1,svm.dutyA);
	__HAL_TIM_SetCompare(&htim1,TIM_CHANNEL_2,svm.dutyB);
	__HAL_TIM_SetCompare(&htim1,TIM_CHANNEL_3,svm.dutyC);

	past_val =  period_ticks;
}
