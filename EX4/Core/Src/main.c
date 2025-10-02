/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.c
  * @brief          : Main program body
  ******************************************************************************
  * @attention
  *
  * <h2><center>&copy; Copyright (c) 2025 STMicroelectronics.
  * All rights reserved.</center></h2>
  *
  * This software component is licensed by ST under BSD 3-Clause license,
  * the "License"; You may not use this file except in compliance with the
  * License. You may obtain a copy of the License at:
  *                        opensource.org/licenses/BSD-3-Clause
  *
  ******************************************************************************
  */
/* USER CODE END Header */
/* Includes ------------------------------------------------------------------*/
#include "main.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Private typedef -----------------------------------------------------------*/
/* USER CODE BEGIN PTD */

/* USER CODE END PTD */

/* Private define ------------------------------------------------------------*/
/* USER CODE BEGIN PD */
/* USER CODE END PD */

/* Private macro -------------------------------------------------------------*/
/* USER CODE BEGIN PM */

/* USER CODE END PM */

/* Private variables ---------------------------------------------------------*/

/* USER CODE BEGIN PV */

/* USER CODE END PV */

/* Private function prototypes -----------------------------------------------*/
void SystemClock_Config(void);
static void MX_GPIO_Init(void);
/* USER CODE BEGIN PFP */

/* USER CODE END PFP */

/* Private user code ---------------------------------------------------------*/
/* USER CODE BEGIN 0 */

void display7SEG(int num) {
	HAL_GPIO_WritePin(GPIOB, GPIO_PIN_0, SET); // a
	HAL_GPIO_WritePin(GPIOB, GPIO_PIN_1, SET); // b
	HAL_GPIO_WritePin(GPIOB, GPIO_PIN_2, SET); // c
	HAL_GPIO_WritePin(GPIOB, GPIO_PIN_3, SET); // d
	HAL_GPIO_WritePin(GPIOB, GPIO_PIN_4, SET); // e
	HAL_GPIO_WritePin(GPIOB, GPIO_PIN_5, SET); // f
	HAL_GPIO_WritePin(GPIOB, GPIO_PIN_6, SET); // g

	switch (num) {
	case 0:
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_0, RESET); // a
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_1, RESET); // b
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_2, RESET); // c
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_3, RESET); // d
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_4, RESET); // e
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_5, RESET); // f
		break;
	case 1:
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_1, RESET); // b
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_2, RESET); // c
		break;
	case 2:
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_0, RESET); // a
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_1, RESET); // b
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_6, RESET); // g
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_4, RESET); // e
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_3, RESET); // d
		break;
	case 3:
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_0, RESET); // a
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_1, RESET); // b
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_2, RESET); // c
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_3, RESET); // d
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_6, RESET); // g
		break;
	case 4:
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_5, RESET); // f
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_6, RESET); // g
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_1, RESET); // b
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_2, RESET); // c
		break;
	case 5:
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_0, RESET); // a
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_5, RESET); // f
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_6, RESET); // g
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_2, RESET); // c
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_3, RESET); // d
		break;
	case 6:
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_0, RESET); // a
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_5, RESET); // f
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_4, RESET); // e
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_3, RESET); // d
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_2, RESET); // c
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_6, RESET); // g
		break;
	case 7:
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_0, RESET); // a
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_1, RESET); // b
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_2, RESET); // c
		break;
	case 8:
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_0, RESET);
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_1, RESET);
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_2, RESET);
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_3, RESET);
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_4, RESET);
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_5, RESET);
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_6, RESET);
		break;
	case 9:
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_0, RESET);
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_1, RESET);
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_2, RESET);
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_3, RESET);
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_5, RESET);
		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_6, RESET);
		break;
	default:
		break;
	}
}

/* USER CODE END 0 */

/**
  * @brief  The application entry point.
  * @retval int
  */
int main(void)
{
  /* USER CODE BEGIN 1 */

  /* USER CODE END 1 */

  /* MCU Configuration--------------------------------------------------------*/

  /* Reset of all peripherals, Initializes the Flash interface and the Systick. */
  HAL_Init();

  /* USER CODE BEGIN Init */

  /* USER CODE END Init */

  /* Configure the system clock */
  SystemClock_Config();

  /* USER CODE BEGIN SysInit */

  /* USER CODE END SysInit */

  /* Initialize all configured peripherals */
  MX_GPIO_Init();
  /* USER CODE BEGIN 2 */
  int counter = 0;
  /* USER CODE END 2 */

  /* Infinite loop */
  /* USER CODE BEGIN WHILE */
  while (1)
  {
    if(counter >= 10) counter = 0;
    display7SEG(counter++);
    HAL_Delay(1000);
    // S + N GREEN
    HAL_GPIO_WritePin(D9_GPIO_Port,  D9_Pin,  SET);   // S-RED OFF
    HAL_GPIO_WritePin(D5_GPIO_Port,  D5_Pin,  SET);   // S-YELLOW OFF
    HAL_GPIO_WritePin(D1_GPIO_Port,  D1_Pin,  RESET); // S-GREEN ON

    HAL_GPIO_WritePin(D11_GPIO_Port, D11_Pin, SET);   // N-RED OFF
    HAL_GPIO_WritePin(D7_GPIO_Port,  D7_Pin,  SET);   // N-YELLOW OFF
    HAL_GPIO_WritePin(D2_GPIO_Port,  D2_Pin,  RESET); // N-GREEN ON

    // E + W RED
    HAL_GPIO_WritePin(D10_GPIO_Port, D10_Pin, RESET); // E-RED ON
    HAL_GPIO_WritePin(D3_GPIO_Port,  D3_Pin,  SET);   // E-GREEN OFF
    HAL_GPIO_WritePin(D6_GPIO_Port,  D6_Pin,  SET);   // E-YELLOW OFF

    HAL_GPIO_WritePin(D12_GPIO_Port, D12_Pin, RESET); // W-RED ON
    HAL_GPIO_WritePin(D4_GPIO_Port,  D4_Pin,  SET);   // W-GREEN OFF
    HAL_GPIO_WritePin(D8_GPIO_Port,  D8_Pin,  SET);   // W-YELLOW OFF
    HAL_Delay(3000);

    // S + N YELLOW
    HAL_GPIO_WritePin(D1_GPIO_Port,  D1_Pin,  SET);   // S-GREEN OFF
    HAL_GPIO_WritePin(D5_GPIO_Port,  D5_Pin,  RESET); // S-YELLOW ON

    HAL_GPIO_WritePin(D2_GPIO_Port,  D2_Pin,  SET);   // N-GREEN OFF
    HAL_GPIO_WritePin(D7_GPIO_Port,  D7_Pin,  RESET); // N-YELLOW ON
    HAL_Delay(2000); // Vàng 2s

    // S + N RED
    HAL_GPIO_WritePin(D5_GPIO_Port,  D5_Pin,  SET);   // S-YELLOW OFF
    HAL_GPIO_WritePin(D9_GPIO_Port,  D9_Pin,  RESET); // S-RED ON

    HAL_GPIO_WritePin(D7_GPIO_Port,  D7_Pin,  SET);   // N-YELLOW OFF
    HAL_GPIO_WritePin(D11_GPIO_Port, D11_Pin, RESET); // N-RED ON

    // E + W GREEN
    HAL_GPIO_WritePin(D10_GPIO_Port, D10_Pin, SET);   // E-RED OFF
    HAL_GPIO_WritePin(D3_GPIO_Port,  D3_Pin,  RESET); // E-GREEN ON

    HAL_GPIO_WritePin(D12_GPIO_Port, D12_Pin, SET);   // W-RED OFF
    HAL_GPIO_WritePin(D4_GPIO_Port,  D4_Pin,  RESET); // W-GREEN ON
    HAL_Delay(3000);

    // E + W YELLOW
    HAL_GPIO_WritePin(D3_GPIO_Port,  D3_Pin,  SET);   // E-GREEN OFF
    HAL_GPIO_WritePin(D6_GPIO_Port,  D6_Pin,  RESET); // E-YELLOW ON

    HAL_GPIO_WritePin(D4_GPIO_Port,  D4_Pin,  SET);   // W-GREEN OFF
    HAL_GPIO_WritePin(D8_GPIO_Port,  D8_Pin,  RESET); // W-YELLOW ON
    HAL_Delay(2000); // Vàng 2s

    // E + W RED
    HAL_GPIO_WritePin(D6_GPIO_Port,  D6_Pin,  SET);   // E-YELLOW OFF
    HAL_GPIO_WritePin(D10_GPIO_Port, D10_Pin, RESET); // E-RED ON

    HAL_GPIO_WritePin(D8_GPIO_Port,  D8_Pin,  SET);   // W-YELLOW OFF
    HAL_GPIO_WritePin(D12_GPIO_Port, D12_Pin, RESET); // W-RED ON
    HAL_Delay(5000);

    /* USER CODE END WHILE */

    /* USER CODE BEGIN 3 */
  }
  /* USER CODE END 3 */
}

/**
  * @brief System Clock Configuration
  * @retval None
  */
void SystemClock_Config(void)
{
  RCC_OscInitTypeDef RCC_OscInitStruct = {0};
  RCC_ClkInitTypeDef RCC_ClkInitStruct = {0};

  /** Initializes the RCC Oscillators according to the specified parameters
  * in the RCC_OscInitTypeDef structure.
  */
  RCC_OscInitStruct.OscillatorType = RCC_OSCILLATORTYPE_HSI;
  RCC_OscInitStruct.HSIState = RCC_HSI_ON;
  RCC_OscInitStruct.HSICalibrationValue = RCC_HSICALIBRATION_DEFAULT;
  RCC_OscInitStruct.PLL.PLLState = RCC_PLL_NONE;
  if (HAL_RCC_OscConfig(&RCC_OscInitStruct) != HAL_OK)
  {
    Error_Handler();
  }
  /** Initializes the CPU, AHB and APB buses clocks
  */
  RCC_ClkInitStruct.ClockType = RCC_CLOCKTYPE_HCLK|RCC_CLOCKTYPE_SYSCLK
                              |RCC_CLOCKTYPE_PCLK1|RCC_CLOCKTYPE_PCLK2;
  RCC_ClkInitStruct.SYSCLKSource = RCC_SYSCLKSOURCE_HSI;
  RCC_ClkInitStruct.AHBCLKDivider = RCC_SYSCLK_DIV1;
  RCC_ClkInitStruct.APB1CLKDivider = RCC_HCLK_DIV1;
  RCC_ClkInitStruct.APB2CLKDivider = RCC_HCLK_DIV1;

  if (HAL_RCC_ClockConfig(&RCC_ClkInitStruct, FLASH_LATENCY_0) != HAL_OK)
  {
    Error_Handler();
  }
}

/**
  * @brief GPIO Initialization Function
  * @param None
  * @retval None
  */
static void MX_GPIO_Init(void)
{
  GPIO_InitTypeDef GPIO_InitStruct = {0};

  /* GPIO Ports Clock Enable */
  __HAL_RCC_GPIOA_CLK_ENABLE();
  __HAL_RCC_GPIOB_CLK_ENABLE();

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(GPIOA, D1_Pin|D2_Pin|D3_Pin|D4_Pin
                          |D5_Pin|D6_Pin|D7_Pin|D8_Pin
                          |D9_Pin|D10_Pin|D11_Pin|D12_Pin, GPIO_PIN_RESET);

  /*Configure GPIO pins : D1_Pin D2_Pin D3_Pin D4_Pin
                           D5_Pin D6_Pin D7_Pin D8_Pin
                           D9_Pin D10_Pin D11_Pin D12_Pin */
  GPIO_InitStruct.Pin = D1_Pin|D2_Pin|D3_Pin|D4_Pin
                          |D5_Pin|D6_Pin|D7_Pin|D8_Pin
                          |D9_Pin|D10_Pin|D11_Pin|D12_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
  HAL_GPIO_Init(GPIOA, &GPIO_InitStruct);

  /*Configure GPIO pin Output Level for 7-segment display segments (active-high, initial off) */
  HAL_GPIO_WritePin(GPIOB, GPIO_PIN_0|GPIO_PIN_1|GPIO_PIN_2|GPIO_PIN_3|GPIO_PIN_4|GPIO_PIN_5|GPIO_PIN_6, GPIO_PIN_RESET);

  /*Configure GPIO pins for 7-segment display: PB0-PB6 */
  GPIO_InitStruct.Pin = GPIO_PIN_0|GPIO_PIN_1|GPIO_PIN_2|GPIO_PIN_3|GPIO_PIN_4|GPIO_PIN_5|GPIO_PIN_6;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
  HAL_GPIO_Init(GPIOB, &GPIO_InitStruct);

}

/* USER CODE BEGIN 4 */

/* USER CODE END 4 */

/**
  * @brief  This function is executed in case of error occurrence.
  * @retval None
  */
void Error_Handler(void)
{
  /* USER CODE BEGIN Error_Handler_Debug */
  /* User can add his own implementation to report the HAL error return state */
  __disable_irq();
  while (1)
  {
  }
  /* USER CODE END Error_Handler_Debug */
}

#ifdef  USE_FULL_ASSERT
/**
  * @brief  Reports the name of the source file and the source line number
  *         where the assert_param error has occurred.
  * @param  file: pointer to the source file name
  * @param  line: assert_param error line source number
  * @retval None
  */
void assert_failed(uint8_t *file, uint32_t line)
{
  /* USER CODE BEGIN 6 */
  /* User can add his own implementation to report the file name and line number,
     e.g. printf("Wrong parameters value: file %s on line %d\r\n", file, line) */
  /* USER CODE END 6 */
}
#endif /* USE_FULL_ASSERT */
