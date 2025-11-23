/*
 * app.h
 *
 *  Created on: 2025. 11. 22.
 *      Author: fbcks
 */

#ifndef APP_APP_H_
#define APP_APP_H_



#include "utils.h"

#include "led.h"




void app_init(void);
void app_rtos_init(void);
void app_task_main(void *argument);


#endif /* APP_APP_H_ */
