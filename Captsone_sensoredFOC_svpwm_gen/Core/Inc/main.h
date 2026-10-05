/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2026 STMicroelectronics.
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
#include "stm32g4xx_hal.h"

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
#define RCC_OSC32_IN_Pin GPIO_PIN_14
#define RCC_OSC32_IN_GPIO_Port GPIOC
#define RCC_OSC32_OUT_Pin GPIO_PIN_15
#define RCC_OSC32_OUT_GPIO_Port GPIOC
#define RCC_OSC_IN_Pin GPIO_PIN_0
#define RCC_OSC_IN_GPIO_Port GPIOF
#define RCC_OSC_OUT_Pin GPIO_PIN_1
#define RCC_OSC_OUT_GPIO_Port GPIOF
#define currW_Pin GPIO_PIN_0
#define currW_GPIO_Port GPIOC
#define currU_Pin GPIO_PIN_0
#define currU_GPIO_Port GPIOA
#define LPUART1_TX_Pin GPIO_PIN_2
#define LPUART1_TX_GPIO_Port GPIOA
#define LPUART1_RX_Pin GPIO_PIN_3
#define LPUART1_RX_GPIO_Port GPIOA
#define GATE_RST_Pin GPIO_PIN_11
#define GATE_RST_GPIO_Port GPIOB
#define F6_Pin GPIO_PIN_12
#define F6_GPIO_Port GPIOB
#define F6_EXTI_IRQn EXTI15_10_IRQn
#define F5_Pin GPIO_PIN_13
#define F5_GPIO_Port GPIOB
#define F5_EXTI_IRQn EXTI15_10_IRQn
#define currV_Pin GPIO_PIN_14
#define currV_GPIO_Port GPIOB
#define F4_Pin GPIO_PIN_15
#define F4_GPIO_Port GPIOB
#define F4_EXTI_IRQn EXTI15_10_IRQn
#define F3_Pin GPIO_PIN_6
#define F3_GPIO_Port GPIOC
#define F3_EXTI_IRQn EXTI9_5_IRQn
#define F2_Pin GPIO_PIN_7
#define F2_GPIO_Port GPIOC
#define F2_EXTI_IRQn EXTI9_5_IRQn
#define F1_Pin GPIO_PIN_8
#define F1_GPIO_Port GPIOC
#define F1_EXTI_IRQn EXTI9_5_IRQn
#define FDCAN_STDBY_Pin GPIO_PIN_9
#define FDCAN_STDBY_GPIO_Port GPIOC
#define T_SWDIO_Pin GPIO_PIN_13
#define T_SWDIO_GPIO_Port GPIOA
#define T_SWCLK_Pin GPIO_PIN_14
#define T_SWCLK_GPIO_Port GPIOA
#define T_SWO_Pin GPIO_PIN_3
#define T_SWO_GPIO_Port GPIOB

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
