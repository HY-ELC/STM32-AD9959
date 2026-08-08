#ifndef _AD9958_H_
#define _AD9958_H_

#include "stdio.h"
#include "usart.h"  
#include "main.h"  

//AD9959寄存器地址定义
#define CSR_ADD   0x00   //CSR 通道选择寄存器
#define FR1_ADD   0x01   //FR1 功能寄存器1
#define FR2_ADD   0x02   //FR2 功能寄存器2
#define CFR_ADD   0x03   //CFR 通道功能寄存器
#define CFTW0_ADD 0x04   //CTW0 通道频率转换字寄存器
#define CPOW0_ADD 0x05   //CPW0 通道相位转换字寄存器
#define ACR_ADD   0x06   //ACR 幅度控制寄存器
#define LSRR_ADD  0x07   //LSR 通道线性扫描寄存器
#define RDW_ADD   0x08   //RDW 通道线性向上扫描寄存器
#define FDW_ADD   0x09   //FDW 通道线性向下扫描寄存器

//AD9959管脚宏定义
#define P0_Pin GPIO_PIN_7 
#define P0_GPIO_Port GPIOB
#define P1_Pin GPIO_PIN_14
#define P1_GPIO_Port GPIOG
#define P2_Pin GPIO_PIN_9
#define P2_GPIO_Port GPIOB
#define P3_Pin GPIO_PIN_10
#define P3_GPIO_Port GPIOG
#define UPDATE_Pin GPIO_PIN_13
#define UPDATE_GPIO_Port GPIOG
#define CS_Pin GPIO_PIN_7
#define CS_GPIO_Port GPIOD
#define SCLK_Pin GPIO_PIN_9
#define SCLK_GPIO_Port GPIOG
#define REST_Pin GPIO_PIN_6
#define REST_GPIO_Port GPIOD
#define D0_Pin GPIO_PIN_11
#define D0_GPIO_Port GPIOG
#define D1_Pin GPIO_PIN_3
#define D1_GPIO_Port GPIOD
#define D2_Pin GPIO_PIN_12
#define D2_GPIO_Port GPIOG
#define D3_Pin GPIO_PIN_4
#define D3_GPIO_Port GPIOD
#define PDC_Pin GPIO_PIN_5
#define PDC_GPIO_Port GPIOD

//CSB								
#define CS_1()		    HAL_GPIO_WritePin (CS_GPIO_Port,CS_Pin,GPIO_PIN_SET )
#define CS_0()			HAL_GPIO_WritePin (CS_GPIO_Port,CS_Pin,GPIO_PIN_RESET)
//SCK					
#define SCLK_1()		HAL_GPIO_WritePin (SCLK_GPIO_Port,SCLK_Pin,GPIO_PIN_SET )
#define SCLK_0()		HAL_GPIO_WritePin (SCLK_GPIO_Port,SCLK_Pin,GPIO_PIN_RESET )
//UPD					
#define UPDATE_1()	    HAL_GPIO_WritePin (UPDATE_GPIO_Port,UPDATE_Pin,GPIO_PIN_SET )
#define UPDATE_0()	    HAL_GPIO_WritePin (UPDATE_GPIO_Port,UPDATE_Pin,GPIO_PIN_RESET )
//P0					
#define PS0_1()			HAL_GPIO_WritePin (P0_GPIO_Port,P0_Pin,GPIO_PIN_SET )
#define PS0_0()			HAL_GPIO_WritePin (P0_GPIO_Port,P0_Pin,GPIO_PIN_RESET )
//P1					
#define PS1_1()			HAL_GPIO_WritePin (P1_GPIO_Port,P1_Pin,GPIO_PIN_SET )
#define PS1_0()			HAL_GPIO_WritePin (P1_GPIO_Port,P1_Pin,GPIO_PIN_RESET )
//P2					
#define PS2_1()			HAL_GPIO_WritePin (P2_GPIO_Port,P2_Pin,GPIO_PIN_SET )
#define PS2_0()			HAL_GPIO_WritePin (P2_GPIO_Port,P2_Pin,GPIO_PIN_RESET )
//P3					
#define PS3_1()			HAL_GPIO_WritePin (P3_GPIO_Port,P3_Pin,GPIO_PIN_SET )
#define PS3_0()			HAL_GPIO_WritePin (P3_GPIO_Port,P3_Pin,GPIO_PIN_RESET )
//IO0					
#define SDIO0_1()		HAL_GPIO_WritePin (D0_GPIO_Port,D0_Pin,GPIO_PIN_SET )
#define SDIO0_0()		HAL_GPIO_WritePin (D0_GPIO_Port,D0_Pin,GPIO_PIN_RESET )
//IO1					
#define SDIO1_1()		HAL_GPIO_WritePin (D1_GPIO_Port,D1_Pin,GPIO_PIN_SET )
#define SDIO1_0()		HAL_GPIO_WritePin (D1_GPIO_Port,D1_Pin,GPIO_PIN_RESET )
//IO2
#define SDIO2_1()		HAL_GPIO_WritePin (D2_GPIO_Port,D2_Pin,GPIO_PIN_SET )
#define SDIO2_0()	    HAL_GPIO_WritePin (D2_GPIO_Port,D2_Pin,GPIO_PIN_RESET )
//IO3					
#define SDIO3_1()		HAL_GPIO_WritePin (D3_GPIO_Port,D3_Pin,GPIO_PIN_SET )
#define SDIO3_0()		HAL_GPIO_WritePin (D3_GPIO_Port,D3_Pin,GPIO_PIN_RESET )
//PDC					
#define AD9959_PWR_1()	HAL_GPIO_WritePin (PDC_GPIO_Port,PDC_Pin,GPIO_PIN_SET )
#define AD9959_PWR_0()	HAL_GPIO_WritePin (PDC_GPIO_Port,PDC_Pin,GPIO_PIN_RESET )
//RST					
#define Reset_1()		HAL_GPIO_WritePin (REST_GPIO_Port,REST_Pin,GPIO_PIN_SET )
#define Reset_0()		HAL_GPIO_WritePin (REST_GPIO_Port,REST_Pin,GPIO_PIN_RESET )
												
					
void delay1 (uint32_t length);
void IntReset(void);	  //AD9959复位
void IO_Update(void);   //AD9959更新数据
void Intserve(void);		   //IO口初始化
void WriteData_AD9959(uint8_t RegisterAddress, uint8_t NumberofRegisters, uint8_t *RegisterData,uint8_t temp);
void Init_AD9959(void);
void Write_frequence(uint8_t Channel,uint32_t Freq);
void Write_Amplitude(uint8_t Channel, uint16_t Ampli);
void Write_Phase(uint8_t Channel,uint16_t Phase);
void AD9959_Process(void);
#endif
