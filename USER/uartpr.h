#ifndef UARTPR_H
#define UARTPR_H
#include "stm32f1xx_hal.h"
#include "stdint.h"

typedef struct
{
	uint8_t shoot; //发射
	uint8_t forward; //ttmoto前进
	uint8_t backward;//ttmoto后退
	uint8_t left;//ttmoto左转
	uint8_t right;//ttmoto右转
	uint8_t close;//挡板关
	uint8_t open;//挡板开
	uint8_t light;//激光
	uint8_t gun;//水枪
	uint8_t arm;//机械臂
}Remote_t;
	extern UART_HandleTypeDef huart1;
	extern uint8_t rx_buffer[6];
	extern Remote_t Remote;
#endif
