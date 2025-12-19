#include "uart_interrupt.h"

move wheel;
arm servo1;
_data_shift data;
arm*servo=&servo1;
  move*my_wheel=&wheel;
	_data_shift*org_data=&data;
_Bool shot;
	
	_Bool climbstair;
 _Bool servo_choose;
 int8_t sign[50];
 
 
void uartbegin(void){
HAL_UARTEx_ReceiveToIdle_IT(&huart3,(uint8_t*)sign,50);

}

void HAL_UARTEx_RxEventCallback(UART_HandleTypeDef *huart, uint16_t Size){

if(huart==&huart3)
{	
	if((uint8_t)sign[0]==0xA5){
	  
		if((uint8_t)sign[Size-1]==0x5A){
		//int ans1=0;
		//	for(int i=1;i<Size-2;i++){
			
		//	ans1=sign[i]+ans1;
				
				
	//	}
		//	uint8_t ans2=(uint8_t)ans1;
		//		if(sign[Size-2]==ans2){
			servo->servo3[0]=TIM_CHANNEL_1;
		  servo->servo3[1]=TIM_CHANNEL_2;
			 servo->servo3[2]=TIM_CHANNEL_3;
				 my_wheel->x=sign[4];
			my_wheel->y= sign[5];
			my_wheel->spin= sign[1];
	org_data->frontup=sign[1]&0x08;
	org_data->frontdown=sign[1]&0x10;
	org_data->backup=sign[1]&0x20;
	org_data->backdown=sign[1]&0x40;
	org_data->allup=sign[1]&0x80;
	org_data->alldown=sign[2]&0x01;
			servo->gripper=sign[2]&0x04;
			climbstair=sign[2]&0x02;
			servo->arm_up=sign[2]&0x10;
			servo->arm_down=sign[2]&0x08;
			servo->arm_on_off=sign[2]&0x20;
			servo->arm2_up=sign[2]&0x80;
			servo->arm2_down=sign[2]&0x40;
		shot=sign[3]&0x01;
		org_data->up=sign[3]&0x02;
		org_data->front_down2=sign[3]&0x04;
		org_data->back_down2=sign[3]&0x08;
			
			
			
					
		
				

		}
	}
	
	
	
 //   }
	


	

}
HAL_UARTEx_ReceiveToIdle_IT(&huart3,(uint8_t*)sign,50);
}

