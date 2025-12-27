#ifndef SERVEARM_H
#define SERVEARM_H
#include "stm32f1xx_hal.h"
#include "stdint.h"
	extern TIM_HandleTypeDef htim3;
	void Serve_arm(uint16_t angle);
	
#endif
