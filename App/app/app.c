/*
 * app.c
 *
 *  Created on: 2025. 11. 22.
 *      Author: fbcks
 */


#include "app.h"
#include "task_led.h"


void app_init(void)
{
	led_init();
}

void app_rtos_init(void)
{
	static const osThreadAttr_t ledTask_attr =
	{
		.name       = "ledTask",
		.priority   = (osPriority_t)osPriorityLow,
		.stack_size = 128 * 4,
	};

	osThreadNew(task_led, NULL, &ledTask_attr);
}

void app_task_main(void *argument)
{
	(void)argument;

//	app_event_t evt;

	for (;;)
	{
		osDelay(1);

	}
}
