# Pin Configuration

| STM32 Pin | Peripheral | Function |
|---|---|---|
| PA0 | ADC1_IN0 | Temperature input |
| PA6 | TIM3_CH1 | PWM fan control |
| GND | Ground | Common reference |

The PWM output must drive an appropriate external
MOSFET driver circuit rather than the fan directly. 