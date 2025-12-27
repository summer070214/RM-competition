#include "TTmoto.h"
#include "main.h"
#include "gpio.h"
	void TTmoto_forward(int16_t speed)
		{
			HAL_GPIO_WritePin(GPIOC,GPIO_PIN_13,GPIO_PIN_SET);
			HAL_GPIO_WritePin(ttmoto_out4_GPIO,ttmoto_out4_PIN,GPIO_PIN_SET);
			HAL_GPIO_WritePin(ttmoto_out4e_GPIO,ttmoto_out4e_PIN,GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOC,GPIO_PIN_13,GPIO_PIN_RESET);
			HAL_GPIO_WritePin(ttmoto_out1_GPIO,ttmoto_out1_PIN,GPIO_PIN_SET);
			HAL_GPIO_WritePin(ttmoto_out1e_GPIO,ttmoto_out1e_PIN,GPIO_PIN_RESET);
			HAL_GPIO_WritePin(ttmoto_out2_GPIO,ttmoto_out2_PIN,GPIO_PIN_SET);
			HAL_GPIO_WritePin(ttmoto_out2e_GPIO,ttmoto_out2e_PIN,GPIO_PIN_RESET);
			HAL_GPIO_WritePin(ttmoto_out3_GPIO,ttmoto_out3_PIN,GPIO_PIN_SET);
			HAL_GPIO_WritePin(ttmoto_out3e_GPIO,ttmoto_out3e_PIN,GPIO_PIN_RESET);


			__HAL_TIM_SET_COMPARE(&htim2,TIM_CHANNEL_1,speed);
			__HAL_TIM_SET_COMPARE(&htim2,TIM_CHANNEL_2,speed-10);
			__HAL_TIM_SET_COMPARE(&htim2,TIM_CHANNEL_3,speed);
			__HAL_TIM_SET_COMPARE(&htim2,TIM_CHANNEL_4,speed);

		}
	void TTmoto_backward(int16_t speed)
	{
			HAL_GPIO_WritePin(GPIOC,GPIO_PIN_13,GPIO_PIN_SET);

			HAL_GPIO_WritePin(ttmoto_out1_GPIO,ttmoto_out1_PIN,GPIO_PIN_RESET);
			HAL_GPIO_WritePin(ttmoto_out1e_GPIO,ttmoto_out1e_PIN,GPIO_PIN_SET);
			HAL_GPIO_WritePin(ttmoto_out2_GPIO,ttmoto_out2_PIN,GPIO_PIN_RESET);
			HAL_GPIO_WritePin(ttmoto_out2e_GPIO,ttmoto_out2e_PIN,GPIO_PIN_SET);
			HAL_GPIO_WritePin(ttmoto_out3_GPIO,ttmoto_out3_PIN,GPIO_PIN_RESET);
			HAL_GPIO_WritePin(ttmoto_out3e_GPIO,ttmoto_out3e_PIN,GPIO_PIN_SET);
			HAL_GPIO_WritePin(ttmoto_out4_GPIO,ttmoto_out4_PIN,GPIO_PIN_RESET);
			HAL_GPIO_WritePin(ttmoto_out4e_GPIO,ttmoto_out4e_PIN,GPIO_PIN_SET);
		
			__HAL_TIM_SET_COMPARE(&htim2,TIM_CHANNEL_1,speed);
			__HAL_TIM_SET_COMPARE(&htim2,TIM_CHANNEL_2,speed-10);
			__HAL_TIM_SET_COMPARE(&htim2,TIM_CHANNEL_3,speed);
			__HAL_TIM_SET_COMPARE(&htim2,TIM_CHANNEL_4,speed);

	}
	void TTmoto_stop(void)
	{
			HAL_GPIO_WritePin(GPIOC,GPIO_PIN_13,GPIO_PIN_SET);
			HAL_GPIO_WritePin(ttmoto_out1_GPIO,ttmoto_out1_PIN,GPIO_PIN_RESET);
			HAL_GPIO_WritePin(ttmoto_out1e_GPIO,ttmoto_out1e_PIN,GPIO_PIN_RESET);
			HAL_GPIO_WritePin(ttmoto_out2_GPIO,ttmoto_out2_PIN,GPIO_PIN_RESET);
			HAL_GPIO_WritePin(ttmoto_out2e_GPIO,ttmoto_out2e_PIN,GPIO_PIN_RESET);
			HAL_GPIO_WritePin(ttmoto_out3_GPIO,ttmoto_out3_PIN,GPIO_PIN_RESET);
			HAL_GPIO_WritePin(ttmoto_out3e_GPIO,ttmoto_out3e_PIN,GPIO_PIN_RESET);
			HAL_GPIO_WritePin(ttmoto_out4_GPIO,ttmoto_out4_PIN,GPIO_PIN_RESET);
			HAL_GPIO_WritePin(ttmoto_out4e_GPIO,ttmoto_out4e_PIN,GPIO_PIN_RESET);
	}
	void TTmoto_left(int16_t speed)
	{
			HAL_GPIO_WritePin(GPIOC,GPIO_PIN_13,GPIO_PIN_RESET);
			HAL_GPIO_WritePin(ttmoto_out1_GPIO,ttmoto_out1_PIN,GPIO_PIN_RESET);
			HAL_GPIO_WritePin(ttmoto_out1e_GPIO,ttmoto_out1e_PIN,GPIO_PIN_SET);
			HAL_GPIO_WritePin(ttmoto_out2_GPIO,ttmoto_out2_PIN,GPIO_PIN_SET);
			HAL_GPIO_WritePin(ttmoto_out2e_GPIO,ttmoto_out2e_PIN,GPIO_PIN_RESET);
			HAL_GPIO_WritePin(ttmoto_out3_GPIO,ttmoto_out3_PIN,GPIO_PIN_RESET);
			HAL_GPIO_WritePin(ttmoto_out3e_GPIO,ttmoto_out3e_PIN,GPIO_PIN_SET);
			HAL_GPIO_WritePin(ttmoto_out4_GPIO,ttmoto_out4_PIN,GPIO_PIN_SET);
			HAL_GPIO_WritePin(ttmoto_out4e_GPIO,ttmoto_out4e_PIN,GPIO_PIN_RESET);
		
			__HAL_TIM_SET_COMPARE(&htim2,TIM_CHANNEL_1,speed);
			__HAL_TIM_SET_COMPARE(&htim2,TIM_CHANNEL_2,speed-10);
			__HAL_TIM_SET_COMPARE(&htim2,TIM_CHANNEL_3,speed);
			__HAL_TIM_SET_COMPARE(&htim2,TIM_CHANNEL_4,speed);


	}
	void TTmoto_right(int16_t speed)
	{
			HAL_GPIO_WritePin(GPIOC,GPIO_PIN_13,GPIO_PIN_SET);

		  HAL_GPIO_WritePin(ttmoto_out4_GPIO,ttmoto_out4_PIN,GPIO_PIN_RESET);
			HAL_GPIO_WritePin(ttmoto_out4e_GPIO,ttmoto_out4e_PIN,GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOC,GPIO_PIN_13,GPIO_PIN_RESET);
			HAL_GPIO_WritePin(ttmoto_out1_GPIO,ttmoto_out1_PIN,GPIO_PIN_SET);
			HAL_GPIO_WritePin(ttmoto_out1e_GPIO,ttmoto_out1e_PIN,GPIO_PIN_RESET);
			HAL_GPIO_WritePin(ttmoto_out2_GPIO,ttmoto_out2_PIN,GPIO_PIN_RESET);
			HAL_GPIO_WritePin(ttmoto_out2e_GPIO,ttmoto_out2e_PIN,GPIO_PIN_SET);
			HAL_GPIO_WritePin(ttmoto_out3_GPIO,ttmoto_out3_PIN,GPIO_PIN_SET);
			HAL_GPIO_WritePin(ttmoto_out3e_GPIO,ttmoto_out3e_PIN,GPIO_PIN_RESET);
		
			__HAL_TIM_SET_COMPARE(&htim2,TIM_CHANNEL_1,speed);
			__HAL_TIM_SET_COMPARE(&htim2,TIM_CHANNEL_2,speed-10);
			__HAL_TIM_SET_COMPARE(&htim2,TIM_CHANNEL_3,speed);
			__HAL_TIM_SET_COMPARE(&htim2,TIM_CHANNEL_4,speed);
	}


