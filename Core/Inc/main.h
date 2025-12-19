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
#define QIAN_Pin GPIO_PIN_14
#define QIAN_GPIO_Port GPIOC
#define QIAN2_Pin GPIO_PIN_15
#define QIAN2_GPIO_Port GPIOC
#define HOU_Pin GPIO_PIN_4
#define HOU_GPIO_Port GPIOA
#define HOU2_Pin GPIO_PIN_5
#define HOU2_GPIO_Port GPIOA
#define FA_SHE_Pin GPIO_PIN_7
#define FA_SHE_GPIO_Port GPIOA
#define FA_SHE2_Pin GPIO_PIN_0
#define FA_SHE2_GPIO_Port GPIOB
#define wheel1_R_Pin GPIO_PIN_12
#define wheel1_R_GPIO_Port GPIOB
#define wheel1_N_Pin GPIO_PIN_13
#define wheel1_N_GPIO_Port GPIOB
#define wheel2_N_Pin GPIO_PIN_14
#define wheel2_N_GPIO_Port GPIOB
#define wheel2_R_Pin GPIO_PIN_15
#define wheel2_R_GPIO_Port GPIOB
#define wheel4_R_Pin GPIO_PIN_15
#define wheel4_R_GPIO_Port GPIOA
#define wheel4_N_Pin GPIO_PIN_3
#define wheel4_N_GPIO_Port GPIOB
#define wheel3_R_Pin GPIO_PIN_4
#define wheel3_R_GPIO_Port GPIOB
#define wheel3_N_Pin GPIO_PIN_5
#define wheel3_N_GPIO_Port GPIOB

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
