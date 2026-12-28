#ifndef MAIN_H
#define MAIN_H

#include "stm32f1xx_hal.h"

void SystemClock_Config(void);
void Error_Handler(void);

void MX_GPIO_Init(void);
void HAL_TIM_MspPostInit(TIM_HandleTypeDef *htim); 

#endif 