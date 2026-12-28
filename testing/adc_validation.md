# ADC Validation

The temperature sensor produces an analog voltage
proportional to temperature.

Conversion:

Temperature (°C) = Sensor Voltage (mV) / 10

The ADC reading is averaged across 16 samples
to reduce measurement noise.

Validation should include:
- ADC raw values
- Sensor output voltage
- Calculated temperature
- Reference thermometer comparison 