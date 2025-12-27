#include "serve gun.h"
#include "main.h"
void Serve_gun(uint16_t angle)
{
	uint16_t pwm_mumber=50+2*angle;
	__HAL_TIM_SET_COMPARE(&htim3,TIM_CHANNEL_2,pwm_mumber);
}
