/*
 * ft_ttcan_fd.h
 *
 *  Created on: 1 Oct 2026
 *      Author: samfishy
 */

#ifndef INC_FT_TTCAN_FD_ALGORITHM_H_
#define INC_FT_TTCAN_FD_ALGORITHM_H_

#include "main.h"

void canFD_debugTX(void);
void TTCANFD_MainInit(void);
void ft_ttcan_fd_tx(TIM_HandleTypeDef *htim,int mess_norm, int seq);
void ft_ttcan_fd_logic(TIM_HandleTypeDef *htim);
void ft_ttcan_fd_rx(void);

#endif /* INC_FT_TTCAN_FD_ALGORITHM_H_ */
