# Test Cases

| Test | Input Condition | Expected Result |
|---|---|---|
| TC01 | Normal temperature | Fan remains OFF |
| TC02 | Temperature near setpoint | Previous duty maintained |
| TC03 | Temperature above setpoint | PWM duty increases |
| TC04 | High temperature | Maximum cooling |
| TC05 | Sensor reading fault | Fail-safe response |

Actual measured results must be added after testing. 