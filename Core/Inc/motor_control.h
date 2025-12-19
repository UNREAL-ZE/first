#ifndef __MOTOR_CONTROL_H_
#define __MOTOR_CONTROL_H_

#include"tim.h"
#include"gpio.h"
#include"main.h"
#include"stdlib.h"
#include"usart.h"

void motornormal(GPIO_TypeDef *GPIOx, uint16_t GPIO_Pin1,GPIO_TypeDef *GPIOy, uint16_t GPIO_Pin2);
void motorreverse(GPIO_TypeDef *GPIOx, uint16_t GPIO_Pin1,GPIO_TypeDef *GPIOy, uint16_t GPIO_Pin2);
void motorslide(GPIO_TypeDef *GPIOx, uint16_t GPIO_Pin1,GPIO_TypeDef *GPIOy, uint16_t GPIO_Pin2);


#endif