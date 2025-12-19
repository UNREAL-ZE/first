#include "servo.h"


void servomode_grip(arm*servo){

	if(servo->gripper){
		
		ans++;
	  while(servo->gripper){}
			
			
		}
	
		
		if(ans==2)
			ans=0;
		
	if(ans==0){
		__HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_1,150);
	
	}
	else if(ans==1){
	
		__HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_1,88);
	}
	
	
	
}

void servospin_normal(arm*servo,int select){

	uint8_t servo_channel=servo->servo3[select-1];
	
	int counter=__HAL_TIM_GET_COMPARE(&htim1,servo_channel);
	counter=counter+5;
	if(counter>ANGLEMAX){
		counter=ANGLEMAX;
	}
	else if(counter<ANGLEMIN){
	counter=ANGLEMIN;
	}
	__HAL_TIM_SET_COMPARE(&htim1,servo_channel,counter);
	
	
}
void servospin_reverse(arm*servo,int select){

	uint8_t servo_channel=servo->servo3[select-1];
	
	int counter=__HAL_TIM_GET_COMPARE(&htim1,servo_channel);
	counter=counter-5;
	if(counter>ANGLEMAX){
		counter=ANGLEMAX;
	}
	else if(counter<ANGLEMIN){
	counter=ANGLEMIN;
	}
	__HAL_TIM_SET_COMPARE(&htim1,servo_channel,counter);
	
	
}

void servo_off(){

	__HAL_TIM_SET_COMPARE(&htim1,TIM_CHANNEL_1,250);
	__HAL_TIM_SET_COMPARE(&htim1,TIM_CHANNEL_2,60);
	__HAL_TIM_SET_COMPARE(&htim1,TIM_CHANNEL_3,100);
//	__HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_1,150);
	
	
}

void servo_on(){

	__HAL_TIM_SET_COMPARE(&htim1,TIM_CHANNEL_1,150);
	__HAL_TIM_SET_COMPARE(&htim1,TIM_CHANNEL_2,200);
	__HAL_TIM_SET_COMPARE(&htim1,TIM_CHANNEL_3,100);
  //__HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_1,50);


}

void arm_control_one(arm*servo){

	if(servo->arm_up){
		
		servospin_reverse(servo,1);

    servospin_normal(servo,3);
		HAL_Delay(30);
		
	}
	if(servo->arm_down){
	
		servospin_normal(servo,1);
		servospin_reverse(servo,3);
		HAL_Delay(30);
		
	
	
	}



}
void arm_control_two(arm*servo){

	if(servo->arm2_up){
		
		servospin_normal(servo,2);

    servospin_normal(servo,3);
		HAL_Delay(100);
		
	}
	if(servo->arm2_down){
	
		servospin_reverse(servo,2);
		servospin_reverse(servo,3);
		HAL_Delay(100);
		
	
	
	}



}



