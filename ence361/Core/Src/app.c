/*
 * app.c
 *
 *  Created on: 1/06/2026
 *      Author: Vetrivel P
 */
#include "app.h"
#include "adc.h"
#include "joystick.h"
#include "tone.h"
#include "buzzer.h"


 uint16_t raw_adc[2];

void app_init(void)
{
    joystick_init();
    tone_init();
    buzzer_init();


}

void app_task(void)
{

    joystick_task();
    buzzer_task();
}

void HAL_ADC_ConvCpltCallback(ADC_HandleTypeDef *hadc)
{

}

