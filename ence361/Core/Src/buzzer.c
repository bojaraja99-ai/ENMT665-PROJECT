/*
 * buzzer.c
 *
 *  Created on: 1/06/2026
 *      Author: Vetrivel P
 */
#include "buzzer.h"
#include "tone.h"
#include "tim.h"

#define TIMER_CLOCK    48000000

uint32_t arr = 0;

void buzzer_init(void)
{
    HAL_TIM_PWM_Start(&htim16, TIM_CHANNEL_1);
}

void Buzzer_SetFrequency(uint32_t freq)
{
    if (freq == 0)
    {
        __HAL_TIM_SET_COMPARE(&htim16, TIM_CHANNEL_1, 0);
        return;
    }

    arr = (TIMER_CLOCK / freq) - 1;

    __HAL_TIM_SET_AUTORELOAD(&htim16, arr);
}

void buzzer_SetVolume(float duty)
{
	uint32_t compare_value = duty * arr - 1;
    __HAL_TIM_SET_COMPARE(&htim16, TIM_CHANNEL_1, duty*arr);
}

void buzzer_task(void)
{
    uint32_t freq = Tone_ComputeFrequency();
    float duty = Tone_ComputeDuty();
    Buzzer_SetFrequency(freq);
    buzzer_SetVolume(duty);
}


