/*
 * Main_Funcs.h
 *
 *  Created on: Aug 19, 2025
 *      Author: samfishy
 */

#ifndef INC_MAIN_FUNCS_H_
#define INC_MAIN_FUNCS_H_

struct Data_Loging{

	uint8_t id_tx[1700];
	uint8_t id_rx[900];
	uint32_t timestamp_tx[1700];
	uint32_t timestamp_rx[900];
};

void MainLoop(void);
void MainInit(void);
uint16_t map(uint16_t x, uint16_t in_min, uint16_t in_max, uint16_t out_min, uint16_t out_max);
float map_float(float x, float in_min, float in_max, float out_min, float out_max);

#endif /* INC_MAIN_FUNCS_H_ */
