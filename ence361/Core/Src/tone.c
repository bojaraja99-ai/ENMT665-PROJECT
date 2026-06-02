/*
 * tone.c
 *
 *  Created on: 1/06/2026
 *      Author: Vetrivel P
 */
#include "tone.h"
#include "joystick.h"
#include <math.h>

/* Frequency range for buzzer */
#define FREQ_MIN   1000
#define FREQ_MAX   20000

/* Replace these with your measured joystick calibration values */
#define JOY_X_MIN   200
#define JOY_X_MAX   4096
#define JOY_Y_MIN   200
#define JOY_Y_MAX   4096


void tone_init(void)
{
    // Nothing needed yet
}

float Tone_ComputeDuty(void)
{
    uint16_t raw_y = joystick_get_y();
    float norm_y = (float)(raw_y - JOY_Y_MIN) / (float)(JOY_Y_MAX - JOY_Y_MIN);
    if (norm_y < 0.1) norm_y = 0.1;
    if (norm_y > 1) norm_y = 1;
    return norm_y;


}
uint32_t Tone_ComputeFrequency(void)
{
    uint16_t raw_x = joystick_get_x();

    /* Normalise joystick X to 0–1 */
    float norm_x = (float)(raw_x - JOY_X_MIN) / (float)(JOY_X_MAX - JOY_X_MIN);

    if (norm_x < 0) norm_x = 0;
    if (norm_x > 1) norm_x = 1;

    /* Exponential mapping for musical sweep */

    float ratio = (float)FREQ_MAX / (float)FREQ_MIN;
    float freq = FREQ_MIN * powf(ratio, norm_x);

    return (uint32_t)freq;
}


