/*
 * joystick.h
 *
 *  Created on: 1/06/2026
 *      Author: Vetrivel P
 */

#ifndef JOYSTICK_H
#define JOYSTICK_H

#include <stdint.h>

/*
 * Initialise joystick module
 * (currently empty, but included for ENCE361 structure)
 */
void joystick_init(void);

/*
 * Periodic joystick task
 * Reads raw_adc[] (from app.c) and stores stable X/Y values
 */
void joystick_task(void);

/*
 * Accessors for joystick values (raw ADC)
 */
uint16_t joystick_get_x(void);
uint16_t joystick_get_y(void);

#endif // JOYSTICK_H
