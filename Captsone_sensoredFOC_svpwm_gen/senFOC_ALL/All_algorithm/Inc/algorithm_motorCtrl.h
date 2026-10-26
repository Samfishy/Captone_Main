/*
 * algorithm_motorCtrl.h
 *
 *  Created on: 5 Oct 2026
 *      Author: samfishy
 */

#ifndef ALL_ALGORITHM_INC_ALGORITHM_MOTORCTRL_H_
#define ALL_ALGORITHM_INC_ALGORITHM_MOTORCTRL_H_

void timIc_motorCtrl(TIM_HandleTypeDef *htim);
void adcInjected_motorCtrl(ADC_HandleTypeDef* hadc);
void Hall_App_Init(void);
void encoder_motorCtrl_z(TIM_HandleTypeDef *htim);
void encoder_motorCtrl_ab(TIM_HandleTypeDef *htim);

typedef struct diff
{
	float past_val;
	float current_val;
	float time_diff;
	float output;
}DIFF_TYPEDEF;

#endif /* ALL_ALGORITHM_INC_ALGORITHM_MOTORCTRL_H_ */
