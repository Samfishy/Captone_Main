/*
 * ft_ttcan_fd_message_processing.c
 *
 *  Created on: 9 Oct 2026
 *      Author: samfishy
 */

#include "main.h"
#include "ft_ttcanfd_message_processing.h"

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


void set_spd_rx(void)
{
	set_spd = (uint32_t)Rx_can_data[0];
}
