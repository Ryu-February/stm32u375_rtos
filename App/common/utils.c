/*
 * utils.c
 *
 *  Created on: 2025. 11. 23.
 *      Author: fbcks
 */


#include "utils.h"





void delay_ms(uint32_t ms)
{
	HAL_Delay(ms);
}


uint32_t ms_now(void)
{
	return HAL_GetTick();
}
