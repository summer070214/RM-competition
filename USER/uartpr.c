#include "uartpr.h"
#include "main.h"
#include "smallmoto.h"
#include "TTmoto.h"
#include "uartpr.h"
#include "serve arm.h"
#include "serve gun.h"

void HAL_UART_RxCpltCallback(UART_HandleTypeDef *huart){
    Remote.	shoot=rx_buffer[1] & 0x01;
//		//水枪发射
//		if(Remote.shoot==0x01)
//		{
//			HAL_GPIO_WritePin(GPIOA,GPIO_PIN_11,GPIO_PIN_SET);
//		}
//		else
//		{
//			HAL_GPIO_WritePin(GPIOA,GPIO_PIN_11,GPIO_PIN_RESET);
//		}

		Remote. forward=(rx_buffer[1]>>0x01) & 0x01;
//		//前进
//		if(Remote.forward==0x01)
//		{
//			TTmoto_forward(100);
//		}
//		else
//		{
//			TTmoto_stop();
//		}

		Remote. backward=(rx_buffer[1]>>0x02) & 0x01;
//		//后退
//			if(Remote.backward==0x01)
//		{
//			TTmoto_backward(100);
//		}
//		else
//		{
//			TTmoto_stop();
//		}

		Remote. left=(rx_buffer[1]>>0x03) & 0x01;
//		//左转
//		if(Remote.left==0x01)
//		{
//			TTmoto_left(100);
//		}
//		else
//		{
//			TTmoto_stop();
//		}

		Remote. right=(rx_buffer[1]>>0x04) & 0x01;
//		//右转
//		if(Remote.right==0x01)
//		{
//			TTmoto_right(2000);
//		}
//		else
//		{
//			TTmoto_stop();
//		}

		Remote. close=(rx_buffer[1]>>0x05) & 0x01;
//		//挡板关
//		if(Remote.close==0x01)
//		{
//			smallmoto_forward(100);
//		}
//		else
//		{
//			smallmoto_stop();
//		}

		Remote. open=(rx_buffer[1]>>0x06) & 0x01;
//		//挡板开
//		if(Remote.open==0x01)
//		{
//			smallmoto_forward(2000);
//		}
//		else
//		{
//			smallmoto_stop();
//		}

		Remote. light=(rx_buffer[1]>>0x07) & 0x01;
//		//激光
//		if(Remote.light==0x01)
//		{
//			HAL_GPIO_WritePin(GPIOA,GPIO_PIN_10,GPIO_PIN_SET);
//		}
//		else
//		{
//			HAL_GPIO_WritePin(GPIOA,GPIO_PIN_10,GPIO_PIN_RESET);
//		}

		Remote. gun=rx_buffer[2];
//		Serve_gun(Remote. gun);
		Remote. arm=rx_buffer[3];
//		Serve_arm(Remote.arm);

    HAL_UART_Receive_DMA(huart, rx_buffer, sizeof(rx_buffer));  
	
}

