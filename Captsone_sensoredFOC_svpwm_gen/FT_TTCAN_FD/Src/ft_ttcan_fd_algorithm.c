/*
 * ft_ttcan_fd.c
 *
 *  Created on: 1 Oct 2026
 *      Author: samfishy
 */
#include "ft_ttcan_fd_algorithm.h"
#include "ft_ttcan_fd_tables.h"
#include "Main_Funcs.h"

volatile uint32_t debug[3][1024] = {0};
volatile int i0=0,i1=0,i2=0;
volatile uint32_t debug1[1024] = {0};

volatile int index_1 = 0, rx_data_after_rx[64],index_rx = 0,send_cmpt = 0;
volatile uint32_t welp = 0,timer_rev = 0;
volatile uint32_t timer =0,debug_time1 =0, debug_time = 0,timer_ini =0,debug_time2 = 0;

volatile uint16_t WCET = 100;
volatile uint8_t  bc_norm = 0, mt_pointer_norm = 0, mess_norm = 0, td_norm = 0, ta_norm = 0, mode_switch = 0;

extern FDCAN_HandleTypeDef hfdcan1;
extern TIM_HandleTypeDef htim1;
extern TIM_HandleTypeDef htim2;
extern TIM_HandleTypeDef htim3;

extern	FDCAN_TxHeaderTypeDef Tx_can;
extern	FDCAN_RxHeaderTypeDef Rx_can;

extern	FDCAN_TxEventFifoTypeDef TxEvent;

extern	uint8_t	 Tx_can_data1[64];
extern	uint8_t	 Rx_can_data[64];
extern	uint32_t rx_data[1024];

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

void canFD_debugTX()
{
	if(TxEvent.EventType == 0x00400000)
	{
		debug_time1 = __HAL_TIM_GET_COUNTER(&htim2)-(uint32_t)timer_ini*10;
		debug_time1 = debug_time1-debug_time;
		//printf("welp");
	}
}

void TTCANFD_MainInit()
{
	if(HAL_FDCAN_Start(&hfdcan1) != HAL_OK)
	  {
		  Error_Handler();
	  }
	if(HAL_FDCAN_ActivateNotification(&hfdcan1, FDCAN_IT_RX_FIFO0_NEW_MESSAGE, 0) != HAL_OK)
	  {
		  Error_Handler();
	  }
	if(HAL_FDCAN_ActivateNotification(&hfdcan1, FDCAN_IT_TX_EVT_FIFO_NEW_DATA, 0) != HAL_OK)
	  {
		  Error_Handler();
	  }

	Tx_can.IdType				 = FDCAN_STANDARD_ID;
	Tx_can.TxFrameType		 	 = FDCAN_DATA_FRAME;
	Tx_can.ErrorStateIndicator 	 = FDCAN_ESI_ACTIVE;
	Tx_can.BitRateSwitch		 = FDCAN_BRS_ON;
	Tx_can.FDFormat			 	 = FDCAN_FD_CAN;
	Tx_can.TxEventFifoControl	 = FDCAN_STORE_TX_EVENTS;
	Tx_can.MessageMarker		 = 0;
}

void TTCAN_loop()
{
	for(int i = 0; i < can_test_matrix[index_1].dlc; i++)
	{
		Tx_can_data1[i] =  can_test_matrix[index_1].data[i];
	}
}

void ft_ttcan_fd_tx(TIM_HandleTypeDef *htim)
{

	Tx_can.DataLength = can_test_matrix[mess_norm].ttcan_def;
	Tx_can.Identifier = can_test_matrix[mess_norm].id;

	if(Tx_can.Identifier ==  can_test_matrix[0].id)
	{
		uint32_t timer11 = __HAL_TIM_GET_COUNTER(&htim2) - (uint32_t)timer_ini*10;
		debug_time = timer11;

		Tx_can_data1[0] = (timer11 >> 24) & 0xFF;
		Tx_can_data1[1] = (timer11 >> 16) & 0xFF;
		Tx_can_data1[2] = (timer11 >>  8) & 0xFF;
		Tx_can_data1[3] = (timer11) & 0xFF;
		Tx_can_data1[4] = 0;
		Tx_can_data1[5] = 0;
		Tx_can_data1[6] = 0;
		Tx_can_data1[7] = 0;
		Tx_can_data1[8] = 0;
		Tx_can_data1[9] = 0;
		Tx_can_data1[10] = 0;
		Tx_can_data1[11] = 0;

		//HAL_GPIO_TogglePin(GPIOA, GPIO_PIN_5);

	}

	else if(Tx_can.Identifier ==  can_test_matrix[3].id)
	{
		Tx_can_data1[0] = (uint8_t)set_spd;
	}
	/*else if( Tx_can.Identifier !=  can_test_matrix[13].id)
	{
		debug_time2 = __HAL_TIM_GET_COUNTER(&htim2);

		TTCAN_loop();

		debug_time1 = __HAL_TIM_GET_COUNTER(&htim2);
		debug_time1 = debug_time1-debug_time2;
	}*/

	if (HAL_FDCAN_AddMessageToTxFifoQ(&hfdcan1, &Tx_can, Tx_can_data1) != HAL_OK)
	{
		//Error_Handler();
	}
	//HAL_GPIO_WritePin(GPIOA, GPIO_PIN_4,1);
}

void ft_ttcan_fd_rx()
{
	uint16_t tim_cnt = __HAL_TIM_GET_COUNTER(&htim1);
	if(tim_cnt >= ta_norm && can_test_matrix[mess_norm].rx_tx == 0)
	{
		if(tim_cnt-ta_norm > WCET)
		{
			mode_switch = 1;
		}
	}

	welp = (uint8_t)Rx_can.Identifier;

	for(int i = 0; i < (int)Rx_can.DataLength;i++)
	{
		rx_data_after_rx[i] = (int)Rx_can_data[i];
	}

	timer_rev = (int)__HAL_TIM_GET_COUNTER(&htim2);
	index_rx = welp;

	//HAL_GPIO_WritePin(GPIOA, GPIO_PIN_1,1);
}

void ft_ttcanfd_bc(TIM_HandleTypeDef *htim)
{
    i1++;

    // Update BC counter
    if(bc_norm < 1)
    {
        bc_norm++;
    }
    else
    {
        //HAL_GPIO_TogglePin(GPIOC, GPIO_PIN_0);
        bc_norm = 0;
    }


    debug1[i1] = bc_norm;

    // Reset message pointer for new BC
    mt_pointer_norm = 0;

    // Get first message timing for new BC
    if(mode_switch == 0)
    {
        td_norm = canfd_S_LO[bc_norm][0].Td;
        ta_norm = canfd_S_LO[bc_norm][0].Ta;
    }
    else
    {
        td_norm = canfd_S_HI[bc_norm][0].Td;
        ta_norm = canfd_S_HI[bc_norm][0].Ta;
    }

    // ✅ FIX: Schedule first message of new BC
    __HAL_TIM_SET_COMPARE(htim, TIM_CHANNEL_3, td_norm);
    __HAL_TIM_SET_COMPARE(htim, TIM_CHANNEL_4, ta_norm + 25);
}

void ft_ttcanfd_ms(TIM_HandleTypeDef *htim)
{
	if(mt_pointer_norm < 8)  // ✅ Within bounds
	{
		// Get message parameters
		if(mode_switch == 0)
		{
			td_norm   = canfd_S_LO[bc_norm][mt_pointer_norm].Td;
			ta_norm   = canfd_S_LO[bc_norm][mt_pointer_norm].Ta;
			mess_norm = canfd_S_LO[bc_norm][mt_pointer_norm].id;
		}
		else
		{
			td_norm   = canfd_S_HI[bc_norm][mt_pointer_norm].Td;
			ta_norm   = canfd_S_HI[bc_norm][mt_pointer_norm].Ta;
			mess_norm = canfd_S_HI[bc_norm][mt_pointer_norm].id;
		}

		// Debug logging
//		debug[0][i0] = td_norm;
//		debug[1][i0] = ta_norm;
//		debug[2][i0] = mt_pointer_norm;

		if(mess_norm == 64)
		{
			__NOP();
		}

		// Transmit if TX slot
		if(can_test_matrix[mess_norm].rx_tx == 1)  // ✅ Explicit check
		{
			ft_ttcan_fd_tx(htim);
		}

		// ✅ FIX: Update CCR BEFORE incrementing pointer
		mt_pointer_norm++;

		if(mt_pointer_norm < 8)  // ✅ Check next message exists
		{
			if(mode_switch == 0)
			{
				TIM1->CCR3 = (uint16_t)canfd_S_LO[bc_norm][mt_pointer_norm].Td;
				TIM1->CCR4 = (uint16_t)(canfd_S_LO[bc_norm][mt_pointer_norm].Ta + 25);
			}
			else
			{
				TIM1->CCR3 = (uint16_t)canfd_S_HI[bc_norm][mt_pointer_norm].Td;
				TIM1->CCR4 = (uint16_t)(canfd_S_HI[bc_norm][mt_pointer_norm].Ta + 25);
			}
		}
		// else: Last message - CHANNEL_2 will restart at BC boundary

		//i0++;
	}
}

void ft_ttcanfd_fmCheck(TIM_HandleTypeDef *htim)
{
    if(send_cmpt == 1)
    {
        Tx_can.DataLength = FDCAN_DLC_BYTES_5;
    }
}

void ft_ttcan_fd_logic(TIM_HandleTypeDef *htim)
{
    if(htim->Channel == HAL_TIM_ACTIVE_CHANNEL_2)       // BC boundary (5 ms)
    {
    	ft_ttcanfd_bc(htim);
    }
    else if(htim->Channel == HAL_TIM_ACTIVE_CHANNEL_3)  // Message slot
    {
    	ft_ttcanfd_ms(htim);
    }
    else if(htim->Channel == HAL_TIM_ACTIVE_CHANNEL_4)  // TA check window
    {
    	ft_ttcanfd_fmCheck(htim);
    }
}
