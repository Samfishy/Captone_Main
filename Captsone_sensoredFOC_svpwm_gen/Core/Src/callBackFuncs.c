/*
 * callBackFuncs.c
 *
 *  Created on: 23 Sept 2026
 *      Author: samfishy
 */
#include "main.h"

#include "Main_Funcs.h"
#include "ui.h"
#include "../../grapics/lvgl.h"
#include "ILI9341_STM32_Driver.h"
#include "ft_ttcan_fd_algorithm.h"
#include "lvgl_func_cap.h"

// canfd
extern TIM_HandleTypeDef htim1;
extern FDCAN_TxHeaderTypeDef Tx_can;
extern FDCAN_RxHeaderTypeDef Rx_can;

extern FDCAN_TxEventFifoTypeDef TxEvent;

extern uint8_t	Tx_can_data1[64];
extern uint8_t	Rx_can_data[64];
extern uint32_t rx_data[1024];
extern uint8_t  bc_norm;

// display
extern uint8_t  curr_screen;
extern lv_disp_drv_t disp_drv;

//stm32
extern FDCAN_HandleTypeDef hfdcan1;
extern TIM_HandleTypeDef htim1;
extern TIM_HandleTypeDef htim2;
extern TIM_HandleTypeDef htim3;
extern ADC_HandleTypeDef hadc1;

//lvgl ui
extern uint32_t last_tick   ;
extern uint32_t set_spd_raw ;
extern uint32_t set_spd     ;
extern uint32_t curr_spd    ;
extern uint16_t rpm         ;
extern uint16_t lat         ;
extern uint16_t pwm_u       ;
extern uint16_t pwm_v       ;
extern uint16_t pwm_w       ;
extern uint8_t  node1_active;
extern uint8_t  node2_active;
extern uint8_t  can_sync    ;
extern uint8_t  fault_flag  ;
extern uint8_t  curr_screen ;

void HAL_TIM_PeriodElapsedCallback(TIM_HandleTypeDef *htim)
{
	if(htim->Instance == TIM3)
	{
		  /* 1. Advance LVGL Tick Handler (accurately tracks elapsed ms) */

		  /* 2. Run execution engines */
		  lv_timer_handler();

		  /* 3. Update UI Telemetry & Charts every 50ms */
		  static uint32_t update_tick = 0;
		  if (HAL_GetTick() - update_tick >= 50)
		  {
			  ui_tick();

			  update_tick = HAL_GetTick();

			  HAL_ADC_PollForConversion(&hadc1, 10);
			  set_spd_raw =  HAL_ADC_GetValue(&hadc1);
			  set_spd = map(set_spd_raw, 0, 4095, 0, 100);

			  /* Simulate dynamic motor data to verify LVGL chart rendering */
			  curr_spd = (curr_spd < set_spd) ? curr_spd + 1 : 0;
			  rpm = curr_spd * 60;
			  pwm_u = (pwm_u + 2) % 100;
			  pwm_v = (pwm_v + 3) % 100;
			  pwm_w = (pwm_w + 4) % 100;

			  /* Pass uint16_t motor & system variables directly */


			  if(curr_screen == 1 || curr_screen == 2)
			  {
					ui_update_telemetry(set_spd,curr_spd,rpm,lat,pwm_u,pwm_v,pwm_w);
			  }
			  else
			  {
				  ui_update_scheduler_page(
				      145, 180,               /* High Criticality: AVG 145us, WCRT 180us */
				      305, 410,               /* Low Criticality: AVG 305us, WCRT 410us  */
				      42, 0, 0,               /* 42% Bus Load, 0 Faults, LOW Criticality State */
				      node1_active,           /* Line 1 State */
				      node2_active,           /* Line 2 State */
				      can_sync,               /* Line 3 State */
				      fault_flag              /* Line 4 State */
				  );
			  }
		  }
	}
}

void HAL_GPIO_EXTI_Callback(uint16_t GPIO_Pin)
{
	if(GPIO_Pin == GPIO_PIN_0)
	{
		if (curr_screen == 1)
		{
			loadScreen(2);
			curr_screen = 2;
		}
		else if (curr_screen == 2)
		{
			loadScreen(3);
			curr_screen = 3;
		}
		else
		{
			loadScreen(1);
			curr_screen = 1;
		}
	}

	else if(GPIO_Pin == GPIO_PIN_13)
	{
		bc_norm = 0;

		HAL_TIM_Base_Start_IT(&htim1);

		__HAL_TIM_SET_COMPARE(&htim1,TIM_CHANNEL_2,4999);
		__HAL_TIM_SET_COMPARE(&htim1,TIM_CHANNEL_3,100);
		__HAL_TIM_SET_COMPARE(&htim1,TIM_CHANNEL_4,299);

		HAL_TIM_OC_Start_IT(&htim1, TIM_CHANNEL_2);
		HAL_TIM_OC_Start_IT(&htim1, TIM_CHANNEL_3);
		HAL_TIM_OC_Start_IT(&htim1, TIM_CHANNEL_4);
	}
}

void HAL_SPI_TxCpltCallback(SPI_HandleTypeDef *hspi)
{
    if (hspi->Instance == SPI1)
    {
        lv_disp_flush_ready(&disp_drv);
        HAL_GPIO_WritePin(LCD_CS_PORT, LCD_CS_PIN, GPIO_PIN_SET);
    }
}

void HAL_FDCAN_TxEventFifoCallback(FDCAN_HandleTypeDef *hfdcan, uint32_t TxEventFifoITs)
{
	if(HAL_FDCAN_GetTxEvent(hfdcan, &TxEvent)==HAL_OK)
	{
		canFD_debugTX();
	}
}

void HAL_FDCAN_RxFifo0Callback(FDCAN_HandleTypeDef *hfdcan, uint32_t RxFifo0ITs)
{
  if((RxFifo0ITs & FDCAN_IT_RX_FIFO0_NEW_MESSAGE) != RESET)
  {
    if(HAL_FDCAN_GetRxMessage(hfdcan, FDCAN_RX_FIFO0, &Rx_can, Rx_can_data) != HAL_OK)
    {
    	Error_Handler();
    }

    ft_ttcan_fd_rx();
  }
}

void HAL_TIM_OC_DelayElapsedCallback(TIM_HandleTypeDef *htim)
{
	if(htim->Instance == TIM1)
	{
		ft_ttcan_fd_logic(htim);
	}
}



