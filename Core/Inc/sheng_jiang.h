/********************************************************************
彭宇
11.15
前后升降功能实现
前：pa0 TIM2CH1  pa1 TIM2CH2
后：pa2 TIM2CH3  pa3 TIM2CH4
********************************************************************/
#ifndef __sheng_jiang_H
#define __sheng_jiang_H
#include "main.h"
#include "dma.h"
#include "tim.h"
#include "usart.h"
#include "gpio.h"
#include "motor_control.h"

void sheng_jiang_ProcessData(uint8_t*receiveData,uint16_t Size);
	void automatic_climb(void);
#	endif
