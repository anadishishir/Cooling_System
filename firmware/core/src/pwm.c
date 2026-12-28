void PWM_Stop(void)
{
    __HAL_TIM_SET_COMPARE(&htim3, TIM_CHANNEL_1, 0);
}

void PWM_SetDuty(uint8_t duty)
{
    if (duty > 100)
    {
        duty = 100;
    }

    uint32_t pulse =
        ((PWM_TIMER_PERIOD + 1U) * duty) / 100U;

    __HAL_TIM_SET_COMPARE(
        &htim3,
        TIM_CHANNEL_1,
        pulse
    );
} 