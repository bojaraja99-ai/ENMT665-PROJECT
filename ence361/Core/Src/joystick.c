/*
 * joystick.c
 *
 *  Created on: 1/06/2026
 *      Author: Vetrivel P
 */
#include "joystick.h"
#include "adc.h"

extern uint16_t raw_adc[2];

static uint16_t joy_x = 0;
static uint16_t joy_y = 0;

void joystick_init(void) {
}

void joystick_task(void)
{
	HAL_ADC_Start_DMA(&hadc1, (uint32_t*)raw_adc, 2);
    joy_x = raw_adc[0];  // ADC_CHANNEL_11 (PC4)
    joy_y = raw_adc[1];  // ADC_CHANNEL_12 (PC5)
}

uint16_t joystick_get_x(void) { return joy_x; }
uint16_t joystick_get_y(void) { return joy_y; }


