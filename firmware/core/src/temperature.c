#include "temperature.h"
#include "adc.h"
#include "Config/adc_config.h"

float Temperature_GetVoltage(void)
{
    float adc_value = ADC_Read_Average();

    return (adc_value * ADC_REFERENCE_VOLTAGE)
           / ADC_RESOLUTION;
}

float Temperature_Read(void)
{
    float voltage = Temperature_GetVoltage();

    float voltage_mV = voltage * 1000.0f;

    float temperature =
        voltage_mV / TEMP_SENSOR_MV_PER_C;

    return temperature;
} 