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
#include "stm32f3xx_hal.h"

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

void HAL_TIM_MspPostInit(TIM_HandleTypeDef *htim);

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define SuisyoSindosiIN_Pin GPIO_PIN_0
#define SuisyoSindosiIN_GPIO_Port GPIOF
#define SuisyoSindosiOUT_Pin GPIO_PIN_1
#define SuisyoSindosiOUT_GPIO_Port GPIOF
#define T2C1_Enc1_1_Pin GPIO_PIN_0
#define T2C1_Enc1_1_GPIO_Port GPIOA
#define T2C2_Enc1_2_Pin GPIO_PIN_1
#define T2C2_Enc1_2_GPIO_Port GPIOA
#define LS1_1_Pin GPIO_PIN_2
#define LS1_1_GPIO_Port GPIOA
#define LS1_2_Pin GPIO_PIN_3
#define LS1_2_GPIO_Port GPIOA
#define IDconfig1_Pin GPIO_PIN_4
#define IDconfig1_GPIO_Port GPIOA
#define IDconfig2_Pin GPIO_PIN_5
#define IDconfig2_GPIO_Port GPIOA
#define IDconfig3_Pin GPIO_PIN_6
#define IDconfig3_GPIO_Port GPIOA
#define IDconfig4_Pin GPIO_PIN_7
#define IDconfig4_GPIO_Port GPIOA
#define LS2_1_Pin GPIO_PIN_0
#define LS2_1_GPIO_Port GPIOB
#define LS2_2_Pin GPIO_PIN_1
#define LS2_2_GPIO_Port GPIOB
#define T1C1_Enc2_2_Pin GPIO_PIN_8
#define T1C1_Enc2_2_GPIO_Port GPIOA
#define T1C2_Enc2_1_Pin GPIO_PIN_9
#define T1C2_Enc2_1_GPIO_Port GPIOA
#define SWDIO_Pin GPIO_PIN_13
#define SWDIO_GPIO_Port GPIOA
#define SWCLK_Pin GPIO_PIN_14
#define SWCLK_GPIO_Port GPIOA
#define debugLED2_Pin GPIO_PIN_15
#define debugLED2_GPIO_Port GPIOA
#define debugLED1_Pin GPIO_PIN_3
#define debugLED1_GPIO_Port GPIOB
#define T3C1_PWM2_Pin GPIO_PIN_4
#define T3C1_PWM2_GPIO_Port GPIOB
#define T3C2_PWM1_Pin GPIO_PIN_5
#define T3C2_PWM1_GPIO_Port GPIOB
#define DIR2_Pin GPIO_PIN_6
#define DIR2_GPIO_Port GPIOB
#define DIR1_Pin GPIO_PIN_7
#define DIR1_GPIO_Port GPIOB

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
