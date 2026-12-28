# Hardware Connections

1. Connect the temperature sensor output to PA0.
2. Connect sensor ground to controller ground.
3. Connect sensor supply according to its datasheet.
4. Connect PA6 to the MOSFET gate-driver input.
5. Connect the cooling fan through the appropriate
   switching circuit.
6. Use a suitable external fan power supply.
7. Ensure a common ground reference.

Never connect a high-current fan directly to an
STM32 GPIO pin. 