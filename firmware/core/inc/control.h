#ifndef CONTROL_H
#define CONTROL_H

#include <stdint.h>

#define TEMP_SETPOINT       35.0f
#define TEMP_DEADBAND       1.0f

#define TEMP_MIN_LIMIT      0.0f
#define TEMP_MAX_LIMIT      100.0f

void Cooling_Control_Init(void);
uint8_t Cooling_Control_Update(float temperature);

#endif 