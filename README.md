PWM-Based Industrial Cooling Temperature Control System

An embedded temperature monitoring and automatic cooling control system built on the STM32F103C8T6 ("Blue Pill") microcontroller. The firmware reads analog temperature data from an LM35 sensor via the internal ADC, computes a duty cycle in Embedded C, and modulates a DC cooling fan using hardware PWM through a MOSFET switching stage.

Scope note: The current implementation uses temperature-based PWM control with a deadband rather than a full PID loop, and operates standalone without a fieldbus or telemetry link.

Objective

Demonstrate practical closed-loop embedded control on STM32—covering analog sensor conditioning, ADC sampling, timer-driven PWM generation, modular C architecture, and empirical verification.

System Architecture
  [LM35 Sensor] ──(analog mV)──▶ [ADC: PA0] ──▶ [°C Conversion]
                                                        │
  [DC Fan] ◀── [MOSFET Driver] ◀── [TIM3_CH1: PA6] ◀── [Control Law + Deadband]
       │                                                        ▲
       └────────── (thermal feedback / ambient) ────────────────┘
Sensing: LM35 outputs a linear voltage proportional to temperature in °C (typically 10 mV/°C).
Acquisition: STM32 ADC samples PA0.
Signal Conversion: Raw ADC counts are converted to millivolts and then °C.
Set-Point Comparison: Measured temperature is evaluated against the configured target and deadband.
Actuation: PWM duty cycle updates on TIM3_CH1 (PA6) to drive the MOSFET stage and fan speed.
Feedback Loop: Continuous re-sampling closes the loop across thermal transients.
Hardware Components & Pinout
Component	Role / Notes	STM32 Interface
STM32F103C8T6	Main MCU (Cortex-M3)	—
LM35	Analog temperature sensor	PA0 (ADC1_IN0)
MOSFET Driver	Low-side/high-side switching & gate drive (add flyback diode for inductive loads)	PA6 (TIM3_CH1 PWM)
DC Cooling Fan	Cooling actuator	Switched via MOSFET stage
Power Supply	Logic + fan rails (isolate/decouple noisy fan rail as needed)	GND (common ground)
Control Methodology
Threshold + Deadband Logic: Duty cycle scales up when temperature crosses above the setpoint; a deadband around the setpoint prevents rapid fan chattering and MOSFET switching losses.
Safety Defaults: Define fail-safe behavior (e.g., clamp duty cycle on out-of-range ADC reads or open-sensor conditions).
Development Environment
Item	Configuration
Language	Embedded C
Target MCU	STM32F103C8T6
HAL / SDK	STM32 HAL
IDE	STM32CubeIDE
Comms Bus	None (standalone baseline)
Firmware Architecture

Modular C source/header layout under firmware/Core/:

Module	Responsibility
main.c	System clock, peripheral init, and superloop scheduling
adc.c	ADC configuration, calibration, and sample acquisition
temperature.c	ADC-to-mV and °C conversion (plus optional filtering)
pwm.c	Timer setup and duty-cycle updates
control.c	Setpoint comparison, deadband hysteresis, and duty-cycle policy
Repository Structure
pwm-based-industrial-cooling-system/ 
docs/ 
firmware/ 
|_Core/ 
    |_Inc/ 
    |_Src/ 
|_Config/ 
hardware/ 
testing/ 
images/ 
README.md 
LICENSE 
CONTRIBUTING.md 
.gitignore 
Verification & Test Plan

Record bench results (instruments, ambient conditions, and captures) under testing/:

[ ] ADC Linearity: Compare raw counts and computed mV against a precision source/reference.
[ ] Temperature Accuracy: Cross-check converted °C against a calibrated thermometer or thermocouple.
[ ] PWM Frequency: Confirm carrier frequency on PA6 with an oscilloscope/logic analyzer.
[ ] Duty-Cycle Response: Verify pulse width tracks commanded percentages across [0%, 100%].
[ ] Thermal Transient Test: Log fan speed and temperature across step heating/cooling cycles and deadband transitions.
Roadmap / Future Improvements
Closed-Loop Tuning: Replace or augment deadband control with PID (with anti-windup).
Local UI: Add an OLED/LCD readout for live temperature, setpoint, and duty cycle.
Diagnostics: Detect LM35 open/short faults, over-temperature trips, and fan tachometer stall (if 3-wire/4-wire).
Logging & Telemetry: Export trends via UART/SD or add an industrial bus (e.g., RS-485/Modbus or CAN).
Configuration: Persist setpoints and deadband margins in non-volatile storage. 