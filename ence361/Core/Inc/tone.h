/*
 * tone.h
 *
 *  Created on: 1/06/2026
 *      Author: Vetrivel P
 */

#ifndef TONE_H
#define TONE_H

#include <stdint.h>

/*
 * Initialise tone module (optional)
 */
void tone_init(void);

/*
 * Compute frequency based on joystick position
 * Returns frequency in Hz
 */
uint32_t Tone_ComputeFrequency(void);
float Tone_ComputeDuty(void);

#endif // TONE_H

