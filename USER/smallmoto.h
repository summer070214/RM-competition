#ifndef SMALLMOTO_H
#define SMALLMOTO_H
#include "stm32f1xx_hal.h"
#include "stdint.h"
extern TIM_HandleTypeDef htim3;  // 声明：htim2 是在其他文件中定义的全局变量  

	void smallmoto_forward(int16_t speed);
	void smallmoto_stop(void);	
	void smallmoto_backward(int16_t speed);


#endif
