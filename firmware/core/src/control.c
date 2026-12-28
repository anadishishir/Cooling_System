#include "control.h"
#include "pwm.h"
#include "Config/timer_config.h"

static uint8_t previous_duty = 0;

void Cooling_Control_Init(void)
{
    previous_duty = 0;

    PWM_SetDuty(0);
}

uint8_t Cooling_Control_Update(float temperature)
{
    uint8_t duty = 0;

    if (temperature < TEMP_MIN_LIMIT ||
        temperature > TEMP_MAX_LIMIT)
    {
        // Invalid temperature reading:
        // use full cooling as a fail-safe.
        duty = PWM_MAX_DUTY;
    }
    else if (temperature <=
             (TEMP_SETPOINT - TEMP_DEADBAND))
    {
        duty = 0;
    }
    else if (temperature <=
             (TEMP_SETPOINT + TEMP_DEADBAND))
    {
        duty = previous_duty;
    }
    else
    {
        float temperature_error =
            temperature - TEMP_SETPOINT;

        float calculated_duty =
            PWM_MIN_DUTY + (temperature_error * 5.0f);

        if (calculated_duty > PWM_MAX_DUTY)
        {
            calculated_duty = PWM_MAX_DUTY;
        }

        if (calculated_duty < PWM_MIN_DUTY)
        {
            calculated_duty = PWM_MIN_DUTY;
        }

        duty = (uint8_t)calculated_duty;
    }

    PWM_SetDuty(duty);

    previous_duty = duty;

    return duty;
} 