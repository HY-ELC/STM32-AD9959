/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.c
  * @brief          : Main program body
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
/* Includes ------------------------------------------------------------------*/
#include "main.h"
#include "usart.h"
#include "gpio.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */
//#include "arm_math.h"
//#include "arm_const_structs.h"
//#include "math.h"
#include "stdio.h"
#include "AD9958.H"

//#include "FFT.h"
/* USER CODE END Includes */

/* Private typedef -----------------------------------------------------------*/
/* USER CODE BEGIN PTD */

//#define adc_SIZE 2048*2// ADC 采样大小的定义
//uint32_t adcConvertValue[adc_SIZE]={0};// 存放 ADC 采样数据的数组
//uint8_t flag=0;// 标记位，用于标识 ADC 采样是否完成
// 
//float32_t frequency ;// 用于存放计算结果的频率变量
//// FFT 相关参数的定义
//#define FFT_SIZE 2048
//#define FFT_LEN FFT_SIZE 
//#define SAMPLING_FREQUENCY 1846153.84615f //adc采样频率
//float32_t inputSignal[FFT_SIZE*2];// FFT 输入信号数组
//float32_t fftOutput[FFT_SIZE/2];// FFT 输出数组

//uint32_t index_;// 存放 FFT 输出中最大值的索引

//void fftCalculate(void);// FFT 计算函数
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
/* USER CODE BEGIN PFP */

/* USER CODE END PFP */

/* Private user code ---------------------------------------------------------*/
/* USER CODE BEGIN 0 */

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
  MX_USART1_UART_Init();
  /* USER CODE BEGIN 2 */
//   HAL_TIM_Base_Start(&htim3);//启动定时器3
//   HAL_ADC_Start_DMA(&hadc2, (uint32_t *)adcConvertValue,adc_SIZE);//启动ADC的DMA传输
    Init_AD9959();
//	IO_Update();
//		Delay_Init();		// 延时函数初始化

//    IntReset();
     printf("begin");	
  /* USER CODE END 2 */

  /* Infinite loop */
  /* USER CODE BEGIN WHILE */
  
  while (1)
  {
	
    /* USER CODE END WHILE */

    /* USER CODE BEGIN 3 */

//	  //	  AD9959_Process();
	Write_frequence(3,1000000);//通道3频率 频率=参数/20
	     HAL_Delay (10);
	Write_Phase(3, 360);//通道3相位
	     HAL_Delay (10);
	                        Write_Amplitude(3,1023);//通道3幅度
    HAL_Delay (10);
	  	Write_frequence(2,1000000);//通道3频率 频率=参数/20
	     HAL_Delay (10);
	Write_Phase(2,0);//通道3相位
	     HAL_Delay (10);
	Write_Amplitude(2,1023);//通道3幅度
    HAL_Delay (10);

//	Write_frequence(0,20000000); 
//	Write_Phase(0, 0);
//	Write_Amplitude(0,1023);

//	Write_frequence(1,20000000);
//		Write_Phase(1, 0);
//	Write_Amplitude(1,1023);

//	Write_frequence(2,20000000);
//	Write_Phase(2, 0);
//	Write_Amplitude(2,1023);
//		printf("frequency is:%f\n",frequency);
//		if(flag==1)
//		{
//			flag=0;
//			
//			for(int j=0;j<FFT_SIZE;j++)//采样数据转换
//			{
//				inputSignal[j*2]=(adcConvertValue[j])*3.3f/4096.0f;//12位采样数字值对应为0-3.3伏
//				inputSignal[j*2+1]=0;//交替插零，添加数据的虚部
//			}
// 
//			fftCalculate();
//			HAL_TIM_Base_Start(&htim3);	//重新启动定时器3
//			HAL_ADC_Start_DMA(&hadc1, (uint32_t *)adcConvertValue,adc_SIZE);//重新开始下一轮采集
//			
//		}		

//while (!flag)                                   //等待转换完毕
//    ;
//for (uint16_t i = 0; i < adc_SIZE ; i++)
//{
//    printf("%d\n", adcConvertValue[i]); //数据打印，查看结果
//}
//			HAL_TIM_Base_Start(&htim3);	//重新启动定时器3
//			HAL_ADC_Start_DMA(&hadc2, (uint32_t *)adcConvertValue,adc_SIZE);//重新开始下一轮采集
//flag=0;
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

  /** Configure the main internal regulator output voltage
  */
  __HAL_RCC_PWR_CLK_ENABLE();
  __HAL_PWR_VOLTAGESCALING_CONFIG(PWR_REGULATOR_VOLTAGE_SCALE1);

  /** Initializes the RCC Oscillators according to the specified parameters
  * in the RCC_OscInitTypeDef structure.
  */
  RCC_OscInitStruct.OscillatorType = RCC_OSCILLATORTYPE_HSE;
  RCC_OscInitStruct.HSEState = RCC_HSE_ON;
  RCC_OscInitStruct.PLL.PLLState = RCC_PLL_ON;
  RCC_OscInitStruct.PLL.PLLSource = RCC_PLLSOURCE_HSE;
  RCC_OscInitStruct.PLL.PLLM = 4;
  RCC_OscInitStruct.PLL.PLLN = 168;
  RCC_OscInitStruct.PLL.PLLP = RCC_PLLP_DIV2;
  RCC_OscInitStruct.PLL.PLLQ = 4;
  if (HAL_RCC_OscConfig(&RCC_OscInitStruct) != HAL_OK)
  {
    Error_Handler();
  }

  /** Initializes the CPU, AHB and APB buses clocks
  */
  RCC_ClkInitStruct.ClockType = RCC_CLOCKTYPE_HCLK|RCC_CLOCKTYPE_SYSCLK
                              |RCC_CLOCKTYPE_PCLK1|RCC_CLOCKTYPE_PCLK2;
  RCC_ClkInitStruct.SYSCLKSource = RCC_SYSCLKSOURCE_PLLCLK;
  RCC_ClkInitStruct.AHBCLKDivider = RCC_SYSCLK_DIV1;
  RCC_ClkInitStruct.APB1CLKDivider = RCC_HCLK_DIV4;
  RCC_ClkInitStruct.APB2CLKDivider = RCC_HCLK_DIV2;

  if (HAL_RCC_ClockConfig(&RCC_ClkInitStruct, FLASH_LATENCY_5) != HAL_OK)
  {
    Error_Handler();
  }
}

/* USER CODE BEGIN 4 */
int fputc(int ch, FILE *f)
 
{
 
/* 发送一个字节数据到串口DEBUG_USART */
 
HAL_UART_Transmit(&huart1, (uint8_t *)&ch, 1, 1000);
 
return (ch);
 
}
//void fftCalculate(void)// FFT 计算函数
//{
//    arm_cfft_f32(&arm_cfft_sR_f32_len2048, inputSignal, 0, 1);// 执行 FFT 计算
//    arm_cmplx_mag_f32(inputSignal, fftOutput, FFT_LEN/2);// 计算 FFT 输出的幅度
//    index_ = 0;// 查找 FFT 输出中的最大值
//    float32_t maxValue = fftOutput[1];
////    for (uint32_t i = 1; i < FFT_LEN/2; i++)
////    {
////        if (fftOutput[i] > maxValue)
////        {
////            maxValue = fftOutput[i];
////            index = i;
////        }
////    }
//		arm_max_f32(&fftOutput[1], FFT_LEN/2, &maxValue, &index_); // 使用 arm_max_f32 函数快速找到 FFT 输出中的最大值及其索引
//    frequency = (float32_t)index_ * (float32_t)SAMPLING_FREQUENCY / (float32_t)FFT_SIZE;// 根据最大值的索引计算信号的频率
//}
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
     ex: printf("Wrong parameters value: file %s on line %d\r\n", file, line) */
  /* USER CODE END 6 */
}
#endif /* USE_FULL_ASSERT */
