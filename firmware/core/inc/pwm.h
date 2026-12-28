#ifndef PWM_H
#define PWM_H

#include "main.h"

extern TIM_HandleTypeDef htim3;

void MX_TIM3_Init(void);

void PWM_SetDuty(uint8_t duty);
void PWM_Start(void);
void PWM_Stop(void);

#endif 