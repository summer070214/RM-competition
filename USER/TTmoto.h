#ifndef TTMOTO_H
#define TTMOTO_H

#include "stm32f1xx_hal.h"
#include "stdint.h"
#include "stm32f1xx.h"

extern TIM_HandleTypeDef htim2;  

#define ttmoto_out1_GPIO GPIOA
#define ttmoto_out1e_GPIO GPIOA
#define ttmoto_out2_GPIO GPIOB
#define ttmoto_out2e_GPIO GPIOB
#define ttmoto_out3_GPIO GPIOB
#define ttmoto_out3e_GPIO GPIOB
#define ttmoto_out4_GPIO GPIOB
#define ttmoto_out4e_GPIO GPIOB

#define ttmoto_out1_PIN GPIO_PIN_4
#define ttmoto_out1e_PIN GPIO_PIN_5
#define ttmoto_out2_PIN GPIO_PIN_1
#define ttmoto_out2e_PIN GPIO_PIN_10
#define ttmoto_out3_PIN GPIO_PIN_11
#define ttmoto_out3e_PIN GPIO_PIN_13
#define ttmoto_out4_PIN GPIO_PIN_14
#define ttmoto_out4e_PIN GPIO_PIN_15

	void TTmoto_forward(int16_t speed);
	void TTmoto_backward(int16_t speed);
	void TTmoto_stop(void);	
	void TTmoto_left(int16_t speed);
	void TTmoto_right(int16_t speed);

#endif
