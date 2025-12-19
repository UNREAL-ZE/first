#include"uart_it.h"
uint8_t sign;

void uartbegin(){
HAL_UART_Receive_DMA(&huart3,&sign,1);

}

void HAL_UART_RxCpltCallback(UART_HandleTypeDef *huart){
if(huart==&huart3)
	servocontrol(sign);

HAL_UART_Receive_DMA(&huart3,&sign,1);
}