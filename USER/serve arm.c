#include "serve arm.h"
#include "main.h"
void Serve_arm(uint16_t angle)
{
	uint16_t pwm_mumber=50+2*angle;
	__HAL_TIM_SET_COMPARE(&htim3,TIM_CHANNEL_1,pwm_mumber);
}


