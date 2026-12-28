# Control Architecture

The system uses closed-loop temperature feedback.

Input:
- Measured temperature
- Configured temperature setpoint

Processing:
- Temperature conversion
- Setpoint comparison
- PWM duty-cycle calculation

Output:
- PWM-controlled cooling fan

Feedback:
- Continuous temperature measurement

Control strategy:
- Temperature-based proportional PWM adjustment
- Configurable temperature deadband 