/*
 * TTCANFD_config.c
 *
 *  Created on: Aug 19, 2025
 *      Author: samfishy
 */
#include "main.h"
#include "stdio.h"
#include "math.h"

#include "pb.h"
#include "pb_common.h"
#include "pb_encode.h"
#include "pb_decode.h"
#include "packing.pb.h"

#include "foc.h"
#include "config.h"
#include "hall.h"

#include "Main_Funcs.h"
#include "ft_ttcan_fd_algorithm.h"
#include "algorithm_motorCtrl.h"

extern FDCAN_HandleTypeDef hfdcan1;

extern TIM_HandleTypeDef htim1;
extern TIM_HandleTypeDef htim2;
extern TIM_HandleTypeDef htim3;
extern TIM_HandleTypeDef htim4;

extern ADC_HandleTypeDef hadc1;
extern ADC_HandleTypeDef hadc2;

FDCAN_TxHeaderTypeDef Tx_can;
FDCAN_RxHeaderTypeDef Rx_can;

FDCAN_TxEventFifoTypeDef TxEvent;

uint8_t	Tx_can_data1[64];
uint8_t	Rx_can_data[64];
uint32_t rx_data[1024];

volatile uint16_t last_tick      = 0 ;
volatile uint32_t set_spd        = 0 ;
volatile uint32_t set_spd_raw    = 0 ;
volatile uint32_t curr_spd       = 0 ;
volatile uint16_t rpm            = 0 ;
volatile uint16_t lat            = 12;
volatile uint16_t pwm_u          = 0 ;
volatile uint16_t pwm_v          = 0 ;
volatile uint16_t pwm_w          = 0;
volatile uint8_t  node1_active   = 1 ;
volatile uint8_t  node2_active   = 0 ;
volatile uint8_t  can_sync       = 1 ;
volatile uint8_t  fault_flag     = 0 ;
volatile uint8_t  curr_screen    = 1 ;

CLARKE_TYPEDEF   clarke = CLARKE_DEFAULT;
PARK_TYPEDEF     park = PARK_DEFAULT;
INV_PARK_TYPEDEF invPark = INV_PARK_DEFAULT;
PI_TYPEDEF       idController = PI_DEFAULT;
PI_TYPEDEF       iqController = PI_DEFAULT;
PI_TYPEDEF       OmController = PI_DEFAULT;
SVM_TYPEDEF 	 svm = SVM_DEFAULT;

uint32_t currU_raw = 0.0,currV_raw = 0.0,currW_raw = 0.0;
float currU = 0.0,currV = 0.0,currW = 0.0;
uint32_t adcResult;

HALL_Obj hallObj;
HALL_Handle halHandle;
USER_Params userParams;
float speedRef_Hz = 50.0f; // Target direction/speed reference for Hall direction detect

float init_op_ref_iq = 0;
uint32_t past_val = 0;
float difference = 0 ;
float theta = 0;
float theta_e = 0;

uint16_t Encoder_Val = 0;
uint8_t iniA = 0, iniB = 0, rotation = 0;
uint32_t direcA = 0, direcB = 0;
uint32_t encoder_counter_past_val = 0;

uint16_t Om_adc_in = 0;
uint32_t raw  = 0;

extern float   Om_ref_ramped ;

const float thetaBuffer[7] = {
    0.0f,                 // State 0: Invalid
    0.0f,                 // State 1: 0°
    2.0943951f,           // State 2: 120° (2π/3)
    1.0471975f,           // State 3: 60°  (π/3)
    4.1887902f,           // State 4: 240° (4π/3)
    5.2359877f,           // State 5: 300° (5π/3)
    3.1415926f            // State 6: 180° (π)
};

uint16_t map(uint16_t x, uint16_t in_min, uint16_t in_max, uint16_t out_min, uint16_t out_max)
{
    return (x - in_min) * (out_max - out_min) / (in_max - in_min) + out_min;
}

float map_float(float x, float in_min, float in_max, float out_min, float out_max)
{
    return (((float)x) - ((float)in_min)) * (((float)out_max) - ((float)out_min)) / (((float)in_max) - ((float)in_min)) + ((float)out_min);
}

void MainInit(void)
{
	Hall_App_Init();
	HAL_ADC_Start(&hadc2);
	TTCANFD_MainInit();
}

void MainLoop()
{
	while(1)
	{

		curr_spd = map(Om_ref_ramped, 0, 410, 0, 100);

//		HAL_ADC_PollForConversion(&hadc2, 1);
//		raw  = HAL_ADC_GetValue(&hadc2);
//		uint16_t rpm = map( raw , 0, 4095, 0, 4000);
//
//		Om_adc_in = (((rpm*2)*PI)/60);

		//HAL_ADC_PollForConversion(&hadc2, 10);
//
//		raw  = HAL_ADC_GetValue(&hadc2);
//		vals = map( raw , 0, 4095, 0, 8500);
	}
}

