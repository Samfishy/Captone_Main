/*
 * ft_ttcan_fd.c
 *
 *  Created on: 1 Oct 2026
 *      Author: samfishy
 */
#include "main.h"
#include "Main_Funcs.h"
#include "ft_ttcan_fd_algorithm.h"
#include "ft_ttcanfd_message_processing.h"
#include "ft_ttcan_fd_tables.h"


volatile uint32_t debug[3][1024] = {0};
volatile int i0=0,i1=0,i2=0;
volatile uint32_t debug1[1024] = {0};

volatile int index_1 = 0, rx_data_after_rx[64],index_rx = 0,send_cmpt = 0;
volatile uint32_t welp = 0,timer_rev = 0;
volatile uint32_t timer =0,debug_time1 =0, debug_time = 0,timer_ini =0,debug_time2 = 0;

uint16_t fault_td;
volatile int fault_block = 0,index_log = 0, once = 0;
volatile uint16_t WCET = 100;
uint8_t mess_no = 8;
volatile uint8_t  bc_norm = 0, mt_pointer_norm = 0, mess_norm = 0, td_norm = 0, ta_norm = 0, mode_switch = 0, fault_no = 0, first_fault = 0, ta_norm_set = 0;
volatile int fault_mode_mx_pt = 0, fault_mode_bc_pt = 0, fault_message_flag = 0;
double tolerance_mul = 0,mod_mul = 0, period_mul = 0;
uint32_t fault_id = 0, faults[300] = {0};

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


int32_t tim = 0;
volatile int fault_mode = 0, mode_switch_flag = 0,fault_messages_flag = 0, fault_free = 0, fault_12  = 0,free_time_flag = 0;
int index_mc = 0, index_bc = 0,index_log_tx = 0,index_log_rx = 0,index_all = 0 ,index_condi = 0,i3 = 0;

int32_t tim1 =0 ;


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

void TTCAN_loop(uint8_t* seq,uint8_t index_1)
{
	for(int i = 0; i < can_test_matrix[index_1].dlc; i++)
	{
		Tx_can_data1[i] =  seq[i];
	}
}

void ft_ttcan_fd_tx(TIM_HandleTypeDef *htim,int mess_norm, uint8_t* seq)
{
	Tx_can.DataLength = can_test_matrix[mess_norm].ttcan_def;
	Tx_can.Identifier = can_test_matrix[mess_norm].id;

	if( Tx_can.Identifier > 0 && Tx_can.Identifier <= 6)
	{
		TTCAN_loop(seq,mess_norm);
	}
	else
	{
		//TTCAN_loop(&seq,5);
		//HAL_GPIO_TogglePin(GPIOC, GPIO_PIN_0);
	}

    if (HAL_FDCAN_GetTxFifoFreeLevel(&hfdcan1) > 0)
    {
    	if (HAL_FDCAN_AddMessageToTxFifoQ(&hfdcan1, &Tx_can, Tx_can_data1) != HAL_OK)
    	{
    		Error_Handler();
    	}
    }
}

void ft_ttcan_fd_rx()
{
	welp = (uint8_t)Rx_can.Identifier;

	if(welp == can_test_matrix[0].id)
	{
		uint16_t tim =
				((uint32_t)Rx_can_data[0] << 8)  |
				((uint32_t)Rx_can_data[1]);
		tim = tim+87;

		__HAL_TIM_SET_COUNTER(&htim3,tim);
		mt_pointer_norm = 0;

		if(mode_switch == 0)
		{
			ta_norm   = canfd_S_LO[bc_norm][mt_pointer_norm].Ta;
		}
		else if (mode_switch == 1)
		{
			ta_norm   = canfd_S_HI[bc_norm][mt_pointer_norm].Ta;
		}

		__HAL_TIM_SET_COMPARE(&htim3, TIM_CHANNEL_2, 4999);
		__HAL_TIM_SET_COMPARE(&htim3, TIM_CHANNEL_4, ta_norm);
		__HAL_TIM_SET_COMPARE(&htim3, TIM_CHANNEL_1, ta_norm+WCET);

		mt_pointer_norm = 1;

		if(mode_switch == 0)
		{
			td_norm   = canfd_S_LO[bc_norm][mt_pointer_norm].Td;
			mess_norm = canfd_S_LO[bc_norm][mt_pointer_norm].id;
		}
		else if (mode_switch == 1)
		{
			td_norm   = canfd_S_HI[bc_norm][mt_pointer_norm].Td;
			mess_norm = canfd_S_HI[bc_norm][mt_pointer_norm].id;
		}

		__HAL_TIM_SET_COMPARE(&htim3, TIM_CHANNEL_3, td_norm);
		send_cmpt = 1;

		if(can_test_matrix[0].last_sent == 0)
		{
			HAL_TIM_OC_Start_IT(&htim3, TIM_CHANNEL_2);
			HAL_TIM_OC_Start_IT(&htim3, TIM_CHANNEL_3);
			HAL_TIM_OC_Start_IT(&htim3, TIM_CHANNEL_4);
			HAL_TIM_OC_Start_IT(&htim3, TIM_CHANNEL_1);
			can_test_matrix[0].last_sent = 1;
		}
	}
	else if(welp == can_test_matrix[9].id)
	{
		if(fault_mode == 0)
		{
			mode_switch = 1;
		}
		else
		{
			mode_switch_flag = 1;
		}
	}
	else if(welp == can_test_matrix[11].id)
	{
		for(int i = 0; i < (int)Rx_can.DataLength;i++)
		{
			rx_data_after_rx[i] = (int)Rx_can_data[i];
		}

		uint16_t fault_id = ((uint16_t)rx_data_after_rx[0] << 8) | ((uint16_t)rx_data_after_rx[1]);

		if(fault_mode == 1)
		{
			faults[fault_no] = fault_id;
			fault_no ++;
	    }
		else if(fault_mode == 0)
		{
			int mess = fault_id/1000;
			fault_id = fault_id%1000;

			if(mode_switch == 0)
			{
				fault_mode = 1;
				mess_no = 14;
				fault_mode_bc_pt = fault_id/100;
				fault_mode_mx_pt = fault_id%100;
	    	}
			else if(mode_switch == 1)
			{
				fault_mode_bc_pt = fault_id/100;
				fault_mode_mx_pt = fault_id%100;

				if(mess%2 == 0)
				{
					fault_mode = 1;
					mess_no = 14;
	        	}
				else
				{
					faults[fault_no] = mess*1000;
					fault_no ++;
	        			}
	    		}
	     	}
		}
		else if(welp == can_test_matrix[8].id)
		{
			//HAL_GPIO_TogglePin(GPIOA, GPIO_PIN_5);
		}
		else if(welp == can_test_matrix[10].id)
		{
	    	//HAL_GPIO_TogglePin(GPIOA, GPIO_PIN_5);
		}
		else if(welp != can_test_matrix[8].id && welp != can_test_matrix[9].id && welp != can_test_matrix[0].id && welp != can_test_matrix[12].id)
		{
			//HAL_GPIO_WritePin(GPIOC, GPIO_PIN_4, 1);
		  	send_cmpt = 1;
		  	//HAL_GPIO_WritePin(GPIOC, GPIO_PIN_4, 0);

		  	if(welp == can_test_matrix[3].id)
		  	{
		  		set_spd_rx();
		  	}
		  	else
		  	{
				for(int i = 0; i < (int)Rx_can.DataLength;i++)
				{
					rx_data_after_rx[i] = (int)Rx_can_data[i];
				}
		  	}


			//HAL_GPIO_TogglePin(GPIOC, GPIO_PIN_2);

			uint16_t idx = ((uint16_t)rx_data_after_rx[0] << 8) | ((uint16_t)rx_data_after_rx[1]);


			if(fault_messages_flag == 1)
			//if(welp == 3)
			{
				//log1.id_rx[i_rx]  = idx;
				//log1.timestamp_rx[i_rx] = __HAL_TIM_GET_COUNTER(&htim2);
				//i_rx++;

	         	if(welp == 2)
	         	{
	         		//HAL_GPIO_WritePin(GPIOB, GPIO_PIN_10, 0);
	         	}
	         	else if(welp == 4)
	         	{
	         		//HAL_GPIO_WritePin(GPIOB, GPIO_PIN_14, 0);
	         	}
			}
			else if(first_fault == 1)
			{
				//log1.id_rx[i_rx]  = idx;
				//log1.timestamp_rx[i_rx] =__HAL_TIM_GET_COUNTER(&htim1);
				//i_rx++;
				//first_fault = 0;

	         	if(welp == 2)
	         	{
	         		//HAL_GPIO_WritePin(GPIOB, GPIO_PIN_10, 0);
	         	}
	         	else if(welp == 4)
	         	{
	         		//HAL_GPIO_WritePin(GPIOB, GPIO_PIN_14, 0);
	         	}
			}
		}
	//HAL_GPIO_WritePin(GPIOA, GPIO_PIN_1,1);
}

void ft_ttcanfd_bc(TIM_HandleTypeDef *htim)
{
	send_cmpt =0;
	//HAL_TIM_Base_Stop_IT(&htim3);
	fault_messages_flag = 0;

	if(bc_norm < 1)
	{
		mess_no = 13;
		fault_mode = 0;

		if(mode_switch_flag == 1)
		{
			mode_switch_flag = 0;
			mode_switch = 1;
		}

		bc_norm++;
	}
	else
	{
		//fault_number = 0;
		mode_switch = 0;
		fault_mode = 0;
		bc_norm = 0;
	}

	mt_pointer_norm = 0;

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

	__HAL_TIM_SET_COMPARE(htim, TIM_CHANNEL_2, 9999);
	__HAL_TIM_SET_COMPARE(htim, TIM_CHANNEL_3, td_norm+10);
}

void ft_ttcanfd_ms(TIM_HandleTypeDef *htim)
{
	if(mt_pointer_norm < 8)  // ✅ Within bounds
	{
		int fault = 0;

		if(fault_mode == 0)
		{

			if(mode_switch == 0)
			{
				td_norm   = canfd_S_LO[bc_norm][mt_pointer_norm].Td;
				ta_norm   = canfd_S_LO[bc_norm][mt_pointer_norm].Ta;
				mess_norm = canfd_S_LO[bc_norm][mt_pointer_norm].id;
				fault 	  = canfd_S_LO[bc_norm][mt_pointer_norm].Fault;
			}
			else
			{
				td_norm   = canfd_S_HI[bc_norm][mt_pointer_norm].Td;
				ta_norm   = canfd_S_HI[bc_norm][mt_pointer_norm].Ta;
				mess_norm = canfd_S_HI[bc_norm][mt_pointer_norm].id;
				fault 	  = canfd_S_HI[bc_norm][mt_pointer_norm].Fault;
			}
		}

		else if(fault_mode == 1)
		{
			if(mode_switch == 0)
			{
				if(fault_mode_bc_pt == 0)
				{
					td_norm   = canfd_Silo_BC0[fault_mode_mx_pt][mt_pointer_norm].Td;
					ta_norm   = canfd_Silo_BC0[fault_mode_mx_pt][mt_pointer_norm].Ta;
					mess_norm = canfd_Silo_BC0[fault_mode_mx_pt][mt_pointer_norm].id;
					fault 	  = canfd_Silo_BC0[fault_mode_mx_pt][mt_pointer_norm].Fault;
				}
				if(fault_mode_bc_pt == 1)
				{
					td_norm   = canfd_Silo_BC1[fault_mode_mx_pt][mt_pointer_norm].Td;
					ta_norm   = canfd_Silo_BC1[fault_mode_mx_pt][mt_pointer_norm].Ta;
					mess_norm = canfd_Silo_BC1[fault_mode_mx_pt][mt_pointer_norm].id;
					fault 	  = canfd_Silo_BC1[fault_mode_mx_pt][mt_pointer_norm].Fault;
				}
			}
			else
			{
				if(fault_mode_bc_pt == 0)
				{
					td_norm   = canfd_SiHi_BC0[fault_mode_mx_pt][mt_pointer_norm].Td;
					ta_norm   = canfd_SiHi_BC0[fault_mode_mx_pt][mt_pointer_norm].Ta;
					mess_norm = canfd_SiHi_BC0[fault_mode_mx_pt][mt_pointer_norm].id;
					fault 	  = canfd_SiHi_BC0[fault_mode_mx_pt][mt_pointer_norm].Fault;
				}
				if(fault_mode_bc_pt == 1)
				{
					td_norm   = canfd_SiHi_BC1[fault_mode_mx_pt][mt_pointer_norm].Td;
					ta_norm   = canfd_SiHi_BC1[fault_mode_mx_pt][mt_pointer_norm].Ta;
					mess_norm = canfd_SiHi_BC1[fault_mode_mx_pt][mt_pointer_norm].id;
					fault 	  = canfd_SiHi_BC1[fault_mode_mx_pt][mt_pointer_norm].Fault;
				}
			}
		}

		fault_message_flag = fault;

		if(can_test_matrix[mess_norm].rx_tx == 0 && can_test_matrix[mess_norm].id != 13)
		{
			uint32_t id = mess_norm*1000;
			uint8_t* idx = (uint8_t *)id;

			if(fault == 0)
			{
				if(can_test_matrix[mess_norm].id == 4)
				{
					//tesing vals
					if(curr_spd < set_spd)
					{
						curr_spd++;
					}
					else if(set_spd < curr_spd)
					{
						curr_spd--;
					}
					//need to implement real_vals
					uint8_t curr_spd_can = (uint8_t)curr_spd;
					ft_ttcan_fd_tx(htim,mess_norm,&curr_spd_can);
				}
				else if(can_test_matrix[mess_norm].id == 5)
				{
					rpm = curr_spd * 60;
					//tesing vals
					uint8_t rpm_can[2] = {0};
					rpm_can[0] = ((rpm>>8) & 0xff);
					rpm_can[1] = ((rpm) & 0xff);
					//need to implement real_vals
					ft_ttcan_fd_tx(htim,mess_norm,rpm_can);
				}
				else if(can_test_matrix[mess_norm].id == 6)
				{
					//tesing vals
					pwm_u = (pwm_u + 2) % 100;
					pwm_v = (pwm_v + 3) % 100;
					pwm_w = (pwm_w + 4) % 100;

					  uint8_t pwm_u_8 = (uint8_t)pwm_u;
					  uint8_t pwm_v_8 = (uint8_t)pwm_v;
					  uint8_t pwm_w_8 = (uint8_t)pwm_w;

					  uint8_t pwm_uvw_can_short[3] = {0};
					  pwm_uvw_can_short[0] = pwm_u_8;
					  pwm_uvw_can_short[1] = pwm_v_8;
					  pwm_uvw_can_short[2] = pwm_w_8;
					  //need to implement real_vals
					  ft_ttcan_fd_tx(htim,mess_norm,pwm_uvw_can_short);

				}
				else
				{
					//ft_ttcan_fd_tx(htim,mess_norm,idx);
				}
			}
		}
		else if(can_test_matrix[mess_norm].id != 13)
		{

			__HAL_TIM_SET_COMPARE(htim, TIM_CHANNEL_4, ta_norm);
			ta_norm_set = ta_norm;

			fault_id = can_test_matrix[mess_norm].id ;
			uint16_t mode_time = (uint16_t)ta_norm+WCET;
			__HAL_TIM_SET_COMPARE(htim,TIM_CHANNEL_1, mode_time);

			if(can_test_matrix[mess_norm].id == 12)
			{
				fault_free = 1;
			}
		}

		if(can_test_matrix[mess_norm].id == 13)
		{
			fault_messages_flag = 1;

			HAL_TIM_Base_Start_IT(&htim3);
			__HAL_TIM_SET_COUNTER(&htim3,0);
		}

		mt_pointer_norm++;

		if(mt_pointer_norm < 8)
		{
			if(fault_mode == 0)
			{
				if(mode_switch == 0)
				{
					uint16_t next_td = canfd_S_LO[bc_norm][mt_pointer_norm].Td;
					__HAL_TIM_SET_COMPARE(htim, TIM_CHANNEL_3, next_td);
				}
				else
				{
					uint16_t next_td = canfd_S_HI[bc_norm][mt_pointer_norm].Td;
					__HAL_TIM_SET_COMPARE(htim, TIM_CHANNEL_3, next_td);
				}
			}
			else if(fault_mode == 1)
			{
				if(mode_switch == 0)
				{
					uint16_t next_td = 0;

					if(fault_mode_bc_pt == 0)
					{
						next_td   = canfd_Silo_BC0[fault_mode_mx_pt][mt_pointer_norm].Td;
					}
					if(fault_mode_bc_pt == 1)
					{
						next_td   = canfd_Silo_BC1[fault_mode_mx_pt][mt_pointer_norm].Td;
					}

					__HAL_TIM_SET_COMPARE(htim, TIM_CHANNEL_3, next_td);
				}
				else
				{
					uint16_t next_td = 0;

					if(fault_mode_bc_pt == 0)
					{
						next_td   = canfd_SiHi_BC0[fault_mode_mx_pt][mt_pointer_norm].Td;
					}
					if(fault_mode_bc_pt == 1)
					{
						next_td   = canfd_SiHi_BC1[fault_mode_mx_pt][mt_pointer_norm].Td;
					}

					__HAL_TIM_SET_COMPARE(htim, TIM_CHANNEL_3, next_td);
				}
			}
		}
	}
}


void ft_ttcanfd_fmCheck(TIM_HandleTypeDef *htim)
{
	if(send_cmpt == 1)
	{
   		//TTCAN_tx(16,0);
	}
	else if(send_cmpt == 0)
	{
		//fault_id_sent = fault_id;

     	if(fault_mode == 0)
     	{
//     		log1.id_tx[index_log_tx] = fault_id*1000;
//     		log1.timestamp_tx[index_log_tx] = __HAL_TIM_GET_COUNTER(&htim2);
//     		index_log_tx++;

     		if(mode_switch == 1)
     		{
         		if(fault_id%2 == 0)
         		{
             		first_fault = 1;
            		fault_mode = 1;
        			//HAL_GPIO_WritePin(GPIOA, GPIO_PIN_10, 1);
            		mess_no = 14;

            		fault_mode_bc_pt = bc_norm;
            		fault_mode_mx_pt = mt_pointer_norm-2;
         		}
     		}
     		else
     		{
             	first_fault = 1;
            	fault_mode = 1;
    			//HAL_GPIO_WritePin(GPIOA, GPIO_PIN_10, 1);
            	mess_no = 14;

            	fault_mode_bc_pt = bc_norm;
            	fault_mode_mx_pt = mt_pointer_norm-2;
     		}

     		if(fault_id == 12 && once == 0)
    		{
    			fault_12 = 1;
    			once++;
    			if(mode_switch == 0)
    			{
            		__HAL_TIM_SET_COMPARE(htim, TIM_CHANNEL_3,3150);
    			}
    			else
    			{
            		__HAL_TIM_SET_COMPARE(htim, TIM_CHANNEL_3,3750);
    			}
    		}

    		uint32_t welp = fault_id*1000+fault_mode_bc_pt*100+fault_mode_mx_pt;
            uint8_t* welp_can = (uint8_t*)welp;
    		ft_ttcan_fd_tx(htim,11, welp_can);
     	}
     	else
     	{
     		//logging_tx();

     		uint32_t welp1 = fault_id*1000+index_log;
            uint8_t* welp1_can = (uint8_t*)welp1;
//     		log1.id_tx[index_log_tx] = welp1;
//     		log1.timestamp_tx[index_log_tx] = __HAL_TIM_GET_COUNTER(&htim2);
//     		index_log_tx++;

         	ft_ttcan_fd_tx(htim,11,welp1_can);
     	}

     	//if(fault_id_sent == 2)
     	{
     		//HAL_GPIO_WritePin(GPIOB, GPIO_PIN_10, 1);
     	}
     	//else if(fault_id_sent == 4)
     	{
     		//HAL_GPIO_WritePin(GPIOB, GPIO_PIN_14, 1);
     	}
	}
}

void ft_ttcanfd_critCheck(TIM_HandleTypeDef *htim)
{
	if(send_cmpt == 1)
	{
      	send_cmpt = 0;
	}
	else if(send_cmpt == 0)
	{
		if(fault_message_flag == 0)
		{
			if(fault_mode == 0)
      	     {

          	    //HAL_GPIO_WritePin(GPIOC,GPIO_PIN_4, 1);
             	mode_switch = 1;
      	     }
      	     else
      	     {
      	    	 mode_switch_flag = 1;
      	     }

    		ft_ttcan_fd_tx(htim,9,0);
		}
	}

    if(fault_free == 1 && fault_12 == 0)
    {

        free_time_flag = 1;
    	tim1 = __HAL_TIM_GET_COUNTER(&htim1);
    	fault_free = 0;
        fault_messages_flag = 1;

    }

    if(once == 1)
	{
		fault_12 = 0;
		once = 0;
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
    else if(htim->Channel == HAL_TIM_ACTIVE_CHANNEL_1)  // Crit check window
    {
    	ft_ttcanfd_critCheck(htim);
    }
}
