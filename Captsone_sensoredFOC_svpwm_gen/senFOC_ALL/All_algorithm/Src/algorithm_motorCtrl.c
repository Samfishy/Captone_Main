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

extern ADC_HandleTypeDef hadc1;
extern ADC_HandleTypeDef hadc2;

extern CLARKE_TYPEDEF   clarke;
extern PARK_TYPEDEF     park;
extern INV_PARK_TYPEDEF invPark;
extern PI_TYPEDEF       idController;
extern PI_TYPEDEF       iqController;
extern SVM_TYPEDEF 	    svm;
extern SMO_TYPEDEF      smo;

extern float currU,currV,currW;
extern uint32_t adcResult;

extern HALL_Obj hallObj;
extern HALL_Handle halHandle;
extern USER_Params userParams;
extern float speedRef_Hz ; // Target direction/speed reference for Hall direction detect

extern float thetaBuffer[];

void Hall_App_Init()
{
	HAL_TIM_PWM_Start(&htim1,TIM_CHANNEL_1);
	HAL_TIMEx_PWMN_Start(&htim1,TIM_CHANNEL_1);
	HAL_TIM_PWM_Start(&htim1,TIM_CHANNEL_2);
	HAL_TIMEx_PWMN_Start(&htim1,TIM_CHANNEL_2);
	HAL_TIM_PWM_Start(&htim1,TIM_CHANNEL_3);
	HAL_TIMEx_PWMN_Start(&htim1,TIM_CHANNEL_3);
	HAL_TIM_PWM_Start(&htim1,TIM_CHANNEL_4);
	HAL_TIMEx_PWMN_Start(&htim1,TIM_CHANNEL_4);

	HAL_ADCEx_InjectedStart_IT(&hadc1);

    // 1. Initialize handle memory
    halHandle = HALL_init(&hallObj, sizeof(hallObj));

    // 2. Configure system parameters (STM32G4 @ 170 MHz, 20 kHz PWM)
    userParams.systemFreq_MHz = 170.0f; // Set to 1.0f if PSC = 169
    userParams.ctrlFreq_Hz   = 20000.0f;

    HALL_setParams(halHandle, &userParams);
    HALL_setAngleBuf(halHandle, thetaBuffer);
    HALL_resetParams(halHandle);

    // 3. Map GPIO pins (e.g., GPIO_PIN_0, GPIO_PIN_1, GPIO_PIN_2)
    HALL_setGPIOs(halHandle, GPIO_PIN_0, GPIO_PIN_1, GPIO_PIN_2);

    // 4. Start Hardware Timer in Interrupt Mode
    HAL_TIMEx_HallSensor_Start_IT(&htim2);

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
	iqController.reference = IQ_REF;

	svm.maxMa = SVM_MAX_MA;
	svm.VDC   = SVM_VDC;
	svm.timerARR = SVM_TIMER_ARR;

	HAL_TIM_Base_Start_IT(&htim4);
}

void timIc_motorCtrl(TIM_HandleTypeDef *htim)
{
    uint32_t period_ticks = HAL_TIM_ReadCapturedValue(htim, TIM_CHANNEL_1);
    HALL_setTimeStamp(halHandle, period_ticks);
}

void adcInjected_motorCtrl(ADC_HandleTypeDef* hadc)
{
	currU = (float)HAL_ADCEx_InjectedGetValue(hadc, ADC_INJECTED_RANK_1);
	currV = (float)HAL_ADCEx_InjectedGetValue(hadc, ADC_INJECTED_RANK_2);
	currW = (float)HAL_ADCEx_InjectedGetValue(hadc, ADC_INJECTED_RANK_3);

	clarke.ia = currU;
	clarke.ib = currV;
	clarke.clarke_fcn_ptr(&clarke);

	HALL_run(halHandle, speedRef_Hz);
	float theta_hall = HALL_getAngle_rad(halHandle);

	park.iAlpha = clarke.iAlpha;
	park.iBeta  = clarke.iBeta;
	park.theta  = theta_hall;
	park.park_fcn_ptr(&park);

	idController.input = park.iD;
	idController.pi_fcn_ptr(&idController);

	iqController.input = park.iQ;
	iqController.pi_fcn_ptr(&iqController);

	invPark.vD += idController.controllerOut;
	invPark.vQ += iqController.controllerOut;
	invPark.theta = theta_hall;
	invPark.inv_park_fcn_ptr(&invPark);

	svm.vAlpha = invPark.vAlpha;
	svm.vBeta = invPark.vBeta;
	svm.svm_fnc_ptr(&svm);

//	HAL_ADC_PollForConversion(&hadc2, 10);
//
//	raw  = HAL_ADC_GetValue(&hadc2);
//	vals = map( raw , 0, 4095, 0, 8500);
//
//	__HAL_TIM_SetCompare(&htim1,TIM_CHANNEL_1,vals);
//	__HAL_TIM_SetCompare(&htim1,TIM_CHANNEL_2,vals);
//	__HAL_TIM_SetCompare(&htim1,TIM_CHANNEL_3,vals);
}
