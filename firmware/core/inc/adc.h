#ifndef ADC_H
#define ADC_H

#include "main.h"

extern ADC_HandleTypeDef hadc1;

void MX_ADC1_Init(void);
uint16_t ADC_Read(void);
float ADC_Read_Average(void);

#endif 