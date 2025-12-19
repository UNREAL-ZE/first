#include "motor_control.h"

void motornormal(GPIO_TypeDef *GPIOx, uint16_t GPIO_Pin1,GPIO_TypeDef *GPIOy, uint16_t GPIO_Pin2){  

	HAL_GPIO_WritePin(GPIOx,GPIO_Pin1,GPIO_PIN_SET);
	HAL_GPIO_WritePin(GPIOy,GPIO_Pin2,GPIO_PIN_RESET);
	
	
}

void motorreverse(GPIO_TypeDef *GPIOx, uint16_t GPIO_Pin1,GPIO_TypeDef *GPIOy, uint16_t GPIO_Pin2){  

	HAL_GPIO_WritePin(GPIOx,GPIO_Pin1,GPIO_PIN_RESET);
	HAL_GPIO_WritePin(GPIOy,GPIO_Pin2,GPIO_PIN_SET);
	
	
}

void motorslide(GPIO_TypeDef *GPIOx, uint16_t GPIO_Pin1,GPIO_TypeDef *GPIOy, uint16_t GPIO_Pin2){

	
		HAL_GPIO_WritePin(GPIOx,GPIO_Pin1,GPIO_PIN_RESET);
	HAL_GPIO_WritePin(GPIOy,GPIO_Pin2,GPIO_PIN_RESET);




}