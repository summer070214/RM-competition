#ifndef SERVEGUN_H
#define SERVEGUN_H
#include "stm32f1xx_hal.h"
#include "stdint.h"
extern TIM_HandleTypeDef htim3;
	void Serve_gun(uint16_t angle);
	
#endif
