/*
 * buzzer.h
 *
 *  Created on: 1/06/2026
 *      Author: Vetrivel P
 */

#ifndef BUZZER_H
#define BUZZER_H

#include <stdint.h>

void buzzer_init(void);
void Buzzer_SetFrequency(uint32_t freq);
void Buzzer_SetDuty(uint32_t duty);
void buzzer_task(void);


#endif
