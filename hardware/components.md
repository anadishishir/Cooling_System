# Hardware Components

| Component | Purpose |
|---|---|
| STM32F103C8T6 | Main controller |
| Temperature sensor | Temperature measurement |
| Signal conditioning circuit | Sensor signal conditioning |
| Cooling fan | Heat removal |
| MOSFET driver | Fan power switching |
| DC power supply | System power |

## Interface Configuration

- PA0: Analog temperature input
- PA6: TIM3 Channel 1 PWM output

## Sensor Characteristics

Sensor sensitivity: 10 mV/°C

The analog output is acquired using the STM32 ADC. 