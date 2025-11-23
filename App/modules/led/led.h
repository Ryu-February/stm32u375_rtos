/*
 * led.h
 *
 *  Created on: 2025. 11. 23.
 *      Author: fbcks
 */

#ifndef MODULES_LED_LED_H_
#define MODULES_LED_LED_H_


#include "app.h"

typedef enum
{
	LED_POWER_STAT = 0,
	LED_W_CONTROL,
	LED_CH_COUNT
}led_ch_t;


void led_init(void);
void led_on(led_ch_t ch);
void led_off(led_ch_t ch);
void led_toggle(led_ch_t ch);
void led_write(led_ch_t ch, bool on);
bool led_is_on(led_ch_t ch);



#endif /* MODULES_LED_LED_H_ */
