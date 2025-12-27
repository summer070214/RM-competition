/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2025 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32f1xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define moto_L_F_Pin GPIO_PIN_0
#define moto_L_F_GPIO_Port GPIOA
#define moto_R_F_Pin GPIO_PIN_1
#define moto_R_F_GPIO_Port GPIOA
#define moto_L_R_Pin GPIO_PIN_2
#define moto_L_R_GPIO_Port GPIOA
#define moto_R_R_Pin GPIO_PIN_3
#define moto_R_R_GPIO_Port GPIOA
#define moto_out1_Pin GPIO_PIN_4
#define moto_out1_GPIO_Port GPIOA
#define moto_out1e_Pin GPIO_PIN_5
#define moto_out1e_GPIO_Port GPIOA
#define Servo1_Pin GPIO_PIN_6
#define Servo1_GPIO_Port GPIOA
#define Servo2_Pin GPIO_PIN_7
#define Servo2_GPIO_Port GPIOA
#define smallmoto_Pin GPIO_PIN_0
#define smallmoto_GPIO_Port GPIOB
#define moto_out2_Pin GPIO_PIN_1
#define moto_out2_GPIO_Port GPIOB
#define moto_out2e_Pin GPIO_PIN_10
#define moto_out2e_GPIO_Port GPIOB
#define moto_out3_Pin GPIO_PIN_11
#define moto_out3_GPIO_Port GPIOB
#define moto_out3e_Pin GPIO_PIN_13
#define moto_out3e_GPIO_Port GPIOB
#define moto_out4_Pin GPIO_PIN_14
#define moto_out4_GPIO_Port GPIOB
#define moto_out4e_Pin GPIO_PIN_15
#define moto_out4e_GPIO_Port GPIOB
#define smallmotoout_Pin GPIO_PIN_8
#define smallmotoout_GPIO_Port GPIOA
#define smallmoto_oute_Pin GPIO_PIN_9
#define smallmoto_oute_GPIO_Port GPIOA
#define light_Pin GPIO_PIN_10
#define light_GPIO_Port GPIOA
#define gun_Pin GPIO_PIN_11
#define gun_GPIO_Port GPIOA

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
