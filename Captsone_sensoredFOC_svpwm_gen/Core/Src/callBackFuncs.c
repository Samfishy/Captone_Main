/*
 * callBackFuncs.c
 *
 *  Created on: 23 Sept 2026
 *      Author: samfishy
 */
#include "main.h"

#include "Main_Funcs.h"
#include "ft_ttcan_fd_algorithm.h"
#include "algorithm_motorCtrl.h"

// canfd
extern TIM_HandleTypeDef htim1;
extern FDCAN_TxHeaderTypeDef Tx_can;
extern FDCAN_RxHeaderTypeDef Rx_can;
extern FDCAN_TxEventFifoTypeDef TxEvent;

extern uint8_t    Tx_can_data1[64];
extern uint8_t    Rx_can_data[64];
extern uint32_t rx_data[1024];
extern uint8_t  bc_norm;

//stm32
extern FDCAN_HandleTypeDef hfdcan1;
extern TIM_HandleTypeDef htim1;
extern TIM_HandleTypeDef htim2;
extern TIM_HandleTypeDef htim3;
extern ADC_HandleTypeDef hadc1;

// Motor Control
void HAL_ADCEx_InjectedConvCpltCallback(ADC_HandleTypeDef* hadc)
{
    if(hadc->Instance == ADC1)
    {
        adcInjected_motorCtrl(hadc);
    }
}
void HAL_TIM_IC_CaptureCallback(TIM_HandleTypeDef *htim)
{
    if (htim->Instance == TIM2)
    {

    }
    else
    {
        encoder_motorCtrl_ab(htim);
    }
}
void HAL_TIM_PeriodElapsedCallback(TIM_HandleTypeDef *htim)
{
    if(htim->Instance == TIM4)
    {

    }
}
// Gate Driver Faults
void HAL_GPIO_EXTI_Callback(uint16_t GPIO_Pin)
{
    if(GPIO_Pin == GPIO_PIN_4)
    {
        encoder_motorCtrl_z(&htim2);
    }
}

//MC_FT_TT_CAN_FD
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
    if(htim->Instance == TIM3)
    {
        ft_ttcan_fd_logic(htim);
    }
}


