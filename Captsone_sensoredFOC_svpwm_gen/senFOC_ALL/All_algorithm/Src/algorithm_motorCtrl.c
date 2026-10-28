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
float raw_rpm  ;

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
float   Om_ref_ramped =0;
uint32_t encoder_counter = 0, encoder_past_val = 0;
float   time_diff_encoder =0;
volatile uint32_t z_pulse_last_systime = 0;

int16_t  d = 0;
uint16_t cnt =0;

uint32_t dt_ticks ;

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

	OmController.Ts = SPEED_LOOP_TS  ;
	idController.Ts = CURRENT_LOOP_TS;
	iqController.Ts = CURRENT_LOOP_TS;

	iqController.reference = 0;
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
	uint32_t current_ticks = __HAL_TIM_GET_COUNTER(&htim2); // Read TIM2

	// 32-bit unsigned tick difference (handles TIM2 overflow cleanly)
	dt_ticks = current_ticks - encoder_counter_past_val;
	encoder_counter_past_val = current_ticks;

	if (dt_ticks > 0)
	{
		float time_delay = (float)dt_ticks / 10000000;
		raw_rpm    = 60.0f / time_delay;

		if (raw_rpm < 4000)
		{
			rpm = (0.3f * raw_rpm) + (0.7f * rpm);
	    }
	}

	z_pulse_last_systime = __HAL_TIM_GET_COUNTER(&htim2);
}

void encoder_motorCtrl_ab(TIM_HandleTypeDef *htim)
{
//    uint32_t period_ticks = __HAL_TIM_GET_COUNTER(&htim2);
//    time_diff_encoder     = period_ticks - encoder_past_val;
//    time_diff_encoder     = time_diff_encoder/10000000.0f;
//
//	counter = __HAL_TIM_GET_COUNTER(htim);
//	count = (int16_t)counter;
//
//	theta = (((float)count*2)*PI/4096.0f);
//	theta_e = theta*4;
//
//	if(count < past_count)
//	{
//		rotation =1;
//	}
//	else
//	{
//		rotation =0;
//	}
//
//	OmInput.current_val = theta;
//    OmInput.time_diff = time_diff_encoder;
//	diffrential(&OmInput);
//	omega_feedback = OmInput.output;
//
//	encoder_past_val = period_ticks;
//	past_count = count;

}

void adcInjected_motorCtrl(ADC_HandleTypeDef* hadc)
{

	static uint16_t speed_loop_counter = 0;
	static float theta_mech_past = 0.0f;

	// ------------------------------------------------------------------
	// 1. Current Sensing & Conversion (Every ADC Injected Interrupt)
	// ------------------------------------------------------------------
	curr_raw[0] = HAL_ADCEx_InjectedGetValue(hadc, ADC_INJECTED_RANK_1);
	curr_raw[1] = HAL_ADCEx_InjectedGetValue(hadc, ADC_INJECTED_RANK_2);

	currU = map_float((float)curr_raw[0], 1360.0f, 2989.0f, -5.0f, 5.0f);
	currV = map_float((float)curr_raw[1], 1315.0f, 2872.0f, -5.0f, 5.0f);

	// ------------------------------------------------------------------
	// 2. Position Reading (TIM8 Hardware Encoder Counter)
	// ------------------------------------------------------------------
	// 1. Calculate electrical angular velocity (rad/s) from mechanical rad/s
	float omega_e = Om_adc_in * POLE_PAIRS;

	// 2. Accumulate electrical angle continuously (Ts = CURRENT_LOOP_TS = 50 us at 20 kHz)
	static float theta_ol = 0.0f;
	theta_ol += omega_e * CURRENT_LOOP_TS;

	// 3. Keep electrical angle bounded within [0, 2*PI]
	while (theta_ol >= 2.0f * PI) {
	    theta_ol -= 2.0f * PI;
	}
	while (theta_ol < 0.0f) {
	    theta_ol += 2.0f * PI;
	}

	// 4. Derive mechanical angle and dummy 4096 encoder counts (if needed by telemetry/logging)
	float theta_mech   = theta_ol / POLE_PAIRS;
	uint16_t enc_count = (uint16_t)((theta_mech / (2.0f * PI)) * 4096.0f);

	//uint32_t count_welp = (uint32_t)__HAL_TIM_GET_COUNTER(&htim2);
	//uint16_t enc_count = Om_adc_in*(count_welp/1000);  //(uint16_t)__HAL_TIM_GET_COUNTER(&htim8);
	//float theta_mech = ((float)enc_count / 4096.0f) * 2.0f * PI; // 0 to 2*PI rad

	theta   = theta_mech;
	theta_e = theta_mech * POLE_PAIRS;                            // Electrical angle

	// Keep electrical angle bound to [0, 2*PI]
	while (theta_e >= 2.0f * PI) theta_e -= 2.0f * PI;
	while (theta_e < 0.0f)       theta_e += 2.0f * PI;

	// ------------------------------------------------------------------
	// 3. Forward Transforms (Clarke -> Park)
	// ------------------------------------------------------------------
	clarke.ia = currU;
	clarke.ib = currV;
	Clarke_Transform(&clarke);

	park.iAlpha = clarke.iAlpha;
	park.iBeta  = clarke.iBeta;
	park.theta  = theta_e;
	Park_Transform(&park);

	// ------------------------------------------------------------------
	// 4. Outer Speed Loop (Decimated Execution: 2 kHz)
	// ------------------------------------------------------------------
	if (++speed_loop_counter >= SPEED_LOOP_DIVIDER)
	{
		speed_loop_counter = 0;

		// Pass position and static sample time to diffrential struct
		OmInput.current_val = theta_mech;
		OmInput.time_diff   = SPEED_LOOP_TS;

		// Execute differential block
		diffrential(&OmInput);

		// Apply Low-Pass Filter on raw differential output to smooth tick noise
		omega_feedback = (0.2f * OmInput.output) + (0.8f * omega_feedback);

		// Acceleration Ramp Generator
		float max_step = MAX_ACCEL_RAD_S2 * SPEED_LOOP_TS;
		if (Om_adc_in > Om_ref_ramped)
		{
			Om_ref_ramped += max_step;

			if (Om_ref_ramped > Om_adc_in) Om_ref_ramped = Om_adc_in;
		}
		else if (Om_adc_in < Om_ref_ramped)
		{
			Om_ref_ramped -= max_step;
			if (Om_ref_ramped < Om_adc_in) Om_ref_ramped = Om_adc_in;
		}

		// Speed Controller Execution
		OmController.reference = Om_ref_ramped;
		OmController.input     = omega_feedback;
		OmController.Ts        = SPEED_LOOP_TS;
		PI_Controller(&OmController);
	}

	// ------------------------------------------------------------------
	// 5. Inner Current Loops (High Frequency Execution: 20 kHz)
	// ------------------------------------------------------------------
	// Iq Reference is supplied directly by the Speed Loop Output
	iqController.reference = OmController.controllerOut;
	//iqController.input     = park.iQ;
	iqController.input = (OmController.controllerOut)*0.70;
	iqController.Ts        = CURRENT_LOOP_TS;
	PI_Controller(&iqController);

	// Id Reference (Field Weakening / Zero D-axis control)
	idController.reference = ID_REF;
	//idController.input     = park.iD;
	idController.input = ID_REF*0.70;
	idController.Ts        = CURRENT_LOOP_TS;
	PI_Controller(&idController);

	// ------------------------------------------------------------------
	// 6. Inverse Park & Space Vector Modulation
	// ------------------------------------------------------------------
//	invPark.vD    = 1.5f;        // Constant D-axis test voltage (locks/drags rotor field)
//	invPark.vQ    = 0.0f;        // Q-axis voltage

	invPark.vD    = idController.controllerOut;
	invPark.vQ    = iqController.controllerOut;
	invPark.theta = theta_e;
	Inverse_Park_Transform(&invPark);

	svm.vAlpha = invPark.vAlpha;
	svm.vBeta  = invPark.vBeta;
	SVM_Calculate(&svm);

	// Write PWM Compare Register Duties
	__HAL_TIM_SetCompare(&htim1, TIM_CHANNEL_1, svm.dutyA);
	__HAL_TIM_SetCompare(&htim1, TIM_CHANNEL_2, svm.dutyB);
	__HAL_TIM_SetCompare(&htim1, TIM_CHANNEL_3, svm.dutyC);

	uint32_t count = (uint32_t)__HAL_TIM_GET_COUNTER(&htim2);
	if ((count - z_pulse_last_systime) > 5000000) // No Z pulse for > 500 ms
	{
	    rpm = 0.0f; // Motor is stopped
	}
}
