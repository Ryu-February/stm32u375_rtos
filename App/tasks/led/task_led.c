/*
 * task_led.c
 *
 *  Created on: 2025. 11. 23.
 *      Author: fbcks
 */

#include "task_led.h"




void task_led(void *argument)
{
	(void)argument;

	led_init();

	for (;;)
	{
		led_toggle(LED_POWER_STAT);
		osDelay(500);
	}

}
