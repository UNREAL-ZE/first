#include "wheel.h"


void wheel_init(){

	 my_wheel->x=0;
			my_wheel->y= 0;
			my_wheel->spin= 0;



}
void ALL_AROUND(move*stick){

	int x1=stick->y;
	int x2=-(stick->x);
	int y1=stick->y;
	int y2=stick->x;
	
	int numx=x1+x2;
	int numy=y1+y2;
	int speedx=numx*1200/127;
	int speedy=numy*1200/127;
	
	if(numx>0){
	motornormal(wheel1_N_GPIO_Port,wheel1_N_Pin,wheel1_R_GPIO_Port,wheel1_R_Pin);
		motornormal(wheel3_N_GPIO_Port,wheel3_N_Pin,wheel3_R_GPIO_Port,wheel3_R_Pin);
		__HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_4,speedx);
		__HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_2,speedx);
		
	
	}
	if(numx<0){
		motorreverse(wheel1_N_GPIO_Port,wheel1_N_Pin,wheel1_R_GPIO_Port,wheel1_R_Pin);
				motorreverse(wheel3_N_GPIO_Port,wheel3_N_Pin,wheel3_R_GPIO_Port,wheel3_R_Pin);
				__HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_4,-speedx);
		__HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_2,-speedx);
	}
	if(numy>0){
	
		motornormal(wheel2_N_GPIO_Port,wheel2_N_Pin,wheel2_R_GPIO_Port,wheel2_R_Pin);
		motornormal(wheel4_N_GPIO_Port,wheel4_N_Pin,wheel4_R_GPIO_Port,wheel4_R_Pin);
		__HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_3,speedy);
		__HAL_TIM_SET_COMPARE(&htim3,TIM_CHANNEL_1,speedy);
		
	}
	if(numy<0){
	
		motorreverse(wheel2_N_GPIO_Port,wheel2_N_Pin,wheel2_R_GPIO_Port,wheel2_R_Pin);
				motorreverse(wheel4_N_GPIO_Port,wheel4_N_Pin,wheel4_R_GPIO_Port,wheel4_R_Pin);
		__HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_3,-speedy);
				__HAL_TIM_SET_COMPARE(&htim3,TIM_CHANNEL_1,-speedy);
		
	}
}






void spinning(move*key){
   _Bool normal=key->spin&0x01;
	_Bool reverse=key->spin&0x02;
	_Bool speed_control=key->spin&0x04;
	
	int speed;
	if(speed_control){
	
		speed=1100;
	}
	else{
	
		speed=800;
	}
	if(normal){
	motornormal(wheel1_N_GPIO_Port,wheel1_N_Pin,wheel1_R_GPIO_Port,wheel1_R_Pin);
		motornormal(wheel4_N_GPIO_Port,wheel4_N_Pin,wheel4_R_GPIO_Port,wheel4_R_Pin);
		motorreverse(wheel3_N_GPIO_Port,wheel3_N_Pin,wheel3_R_GPIO_Port,wheel3_R_Pin);
		motorreverse(wheel2_N_GPIO_Port,wheel2_N_Pin,wheel2_R_GPIO_Port,wheel2_R_Pin);
	__HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_2,speed);
		__HAL_TIM_SET_COMPARE(&htim3,TIM_CHANNEL_1,speed);
			__HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_3,speed);
			__HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_4,speed);
	
	}
	if(reverse){
	motorreverse(wheel1_N_GPIO_Port,wheel1_N_Pin,wheel1_R_GPIO_Port,wheel1_R_Pin);
		motorreverse(wheel4_N_GPIO_Port,wheel4_N_Pin,wheel4_R_GPIO_Port,wheel4_R_Pin);
		motornormal(wheel3_N_GPIO_Port,wheel3_N_Pin,wheel3_R_GPIO_Port,wheel3_R_Pin);
		motornormal(wheel2_N_GPIO_Port,wheel2_N_Pin,wheel2_R_GPIO_Port,wheel2_R_Pin);
	__HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_2,speed);
		__HAL_TIM_SET_COMPARE(&htim3,TIM_CHANNEL_1,speed);
			__HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_3,speed);
			__HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_4,speed);
	
	}
	
}




void stopwheel(move*stick){
_Bool num1=stick->spin&0x01;
	_Bool num2=stick->spin&0x02;
	if(stick->x==0&&stick->y==0&&num1==0&&num2==0)
	{
	    motorslide(wheel1_N_GPIO_Port,wheel1_N_Pin,wheel1_R_GPIO_Port,wheel1_R_Pin);
		motorslide(wheel2_N_GPIO_Port,wheel2_N_Pin,wheel2_R_GPIO_Port,wheel2_R_Pin);
		motorslide(wheel3_N_GPIO_Port,wheel3_N_Pin,wheel3_R_GPIO_Port,wheel3_R_Pin);
		motorslide(wheel4_N_GPIO_Port,wheel4_N_Pin,wheel4_R_GPIO_Port,wheel4_R_Pin);
	__HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_2,0);
		__HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_3,0);
		__HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_4,0);
		__HAL_TIM_SET_COMPARE(&htim3,TIM_CHANNEL_1,0);
	
	}

}