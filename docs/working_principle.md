# System Overview

The Industrial Cooling Temperature Control System is an
embedded temperature monitoring and automatic cooling
solution based on STM32.

The system continuously measures temperature through
an analog temperature sensor.

The STM32 processes the sensor signal and adjusts the
cooling fan speed using PWM.

The objective is to maintain temperature around a
predefined setpoint through closed-loop feedback.

docs/working_principle.md
# Working Principle

1. The temperature sensor measures the surrounding
   temperature.
2. The analog output is acquired through ADC.
3. The firmware converts the ADC value into Celsius.
4. The measured temperature is compared against
   the configured setpoint.
5. The control algorithm calculates the required
   PWM duty cycle.
6. The cooling fan speed is adjusted accordingly.
7. The process repeats continuously. 