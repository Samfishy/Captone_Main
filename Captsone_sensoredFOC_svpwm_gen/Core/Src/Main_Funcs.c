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

#include "Main_Funcs.h"
#include "ft_ttcan_fd_algorithm.h"
#include "lvgl_func_cap.h"
#include "ILI9341_STM32_Driver.h"

extern FDCAN_HandleTypeDef hfdcan1;
extern TIM_HandleTypeDef htim1;
extern TIM_HandleTypeDef htim2;
extern TIM_HandleTypeDef htim3;
extern ADC_HandleTypeDef hadc1;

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
volatile uint16_t pwm_v          = 33;
volatile uint16_t pwm_w          = 66;
volatile uint8_t  node1_active   = 1 ;
volatile uint8_t  node2_active   = 0 ;
volatile uint8_t  can_sync       = 1 ;
volatile uint8_t  fault_flag     = 0 ;
volatile uint8_t  curr_screen    = 1 ;

void MainLoop()
{
	while(1)
	{

	}
}

void MainInit(void)
{
	ILI9341_Init();
	lvgl_display_init();

	HAL_ADC_Start(&hadc1);

	HAL_TIM_Base_Start_IT(&htim2);
	__HAL_TIM_SET_COUNTER(&htim2,0);

	HAL_TIM_Base_Start_IT(&htim3);

	HAL_GPIO_WritePin(GPIOA, GPIO_PIN_0, 0);

	TTCANFD_MainInit();
}

uint16_t map(uint16_t x, uint16_t in_min, uint16_t in_max, uint16_t out_min, uint16_t out_max)
{
    return (x - in_min) * (out_max - out_min) / (in_max - in_min) + out_min;
}
