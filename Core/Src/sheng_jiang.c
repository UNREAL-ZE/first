 /********************************************************************
彭宇
11.15

前后升降功能实现
前：PA1 PA4
后：PA3 PA5 
前后公用一个PA0 CH1作为PWM信号口

前上AA 05 01 00 B0    后 AA 05 02 00 B1    同时 AA 05 12 00 C1
前停AA 05 01 11 C1    后 AA 05 02 11 C2         AA 05 12 11 D2
前下AA 05 01 FF AF    后 AA 05 02 FF B0         AA 05 12 FF C0
发射功能实现
AA 05 14 00 C3 舵机转+电机转
分频 719 1999
PWM CH1 800（升降电机）
PWM CH3 150（供弹舵机）
发射电机使用FA_SHE和FE_SHE2,初始为高  运行时FA_SHE调低
********************************************************************/
 #include "sheng_jiang.h"

void sheng_jiang_ProcessData(uint8_t*receiveData,uint16_t Size) 
             {
	              for(int i=2;i<Size-1;i+=2){
								 if(receiveData[i]==0x01){
							   if(receiveData[i+1]==0x00){
							    HAL_GPIO_WritePin(QIAN2_GPIO_Port,QIAN2_Pin,GPIO_PIN_SET);
								  HAL_GPIO_WritePin(QIAN_GPIO_Port,QIAN_Pin,GPIO_PIN_RESET);
								 }else if(receiveData[i+1]==0x11){ 
									 HAL_GPIO_WritePin(QIAN2_GPIO_Port,QIAN2_Pin,GPIO_PIN_SET);
								  HAL_GPIO_WritePin(QIAN_GPIO_Port,QIAN_Pin,GPIO_PIN_SET);
								}
								
								 else if(receiveData[i+1]==0xFF){
									 HAL_GPIO_WritePin(QIAN2_GPIO_Port,QIAN2_Pin,GPIO_PIN_RESET);
								  HAL_GPIO_WritePin(QIAN_GPIO_Port,QIAN_Pin,GPIO_PIN_SET);
							    }
								 
							}else if(receiveData[i]==0x02){
							   if(receiveData[i+1]==0x00){
							    HAL_GPIO_WritePin(HOU2_GPIO_Port,HOU2_Pin,GPIO_PIN_SET);
								  HAL_GPIO_WritePin(HOU_GPIO_Port,HOU_Pin,GPIO_PIN_RESET);
								 }else if(receiveData[i+1]==0x11){ 
									 HAL_GPIO_WritePin(HOU2_GPIO_Port,HOU2_Pin,GPIO_PIN_SET);
								  HAL_GPIO_WritePin(HOU_GPIO_Port,HOU_Pin,GPIO_PIN_SET);
								 }else if(receiveData[i+1]==0xFF){
									 HAL_GPIO_WritePin(HOU2_GPIO_Port,HOU2_Pin,GPIO_PIN_RESET);
								  HAL_GPIO_WritePin(HOU_GPIO_Port,HOU_Pin,GPIO_PIN_SET);
							    }
							
							}else if(receiveData[i]==0x12){
							if(receiveData[i+1]==0x00){
							    HAL_GPIO_WritePin(QIAN2_GPIO_Port,QIAN2_Pin,GPIO_PIN_SET);
								  HAL_GPIO_WritePin(QIAN_GPIO_Port,QIAN_Pin,GPIO_PIN_RESET);
								  HAL_GPIO_WritePin(HOU2_GPIO_Port,HOU2_Pin,GPIO_PIN_SET);
								  HAL_GPIO_WritePin(HOU_GPIO_Port,HOU_Pin,GPIO_PIN_RESET);
								 }else if(receiveData[i+1]==0x11){ 
									HAL_GPIO_WritePin(QIAN2_GPIO_Port,QIAN2_Pin,GPIO_PIN_SET);
								  HAL_GPIO_WritePin(QIAN_GPIO_Port,QIAN_Pin,GPIO_PIN_SET);
									HAL_GPIO_WritePin(HOU2_GPIO_Port,HOU2_Pin,GPIO_PIN_SET);
								  HAL_GPIO_WritePin(HOU_GPIO_Port,HOU_Pin,GPIO_PIN_SET); 
								}else if(receiveData[i+1]==0xFF){ 
									HAL_GPIO_WritePin(QIAN2_GPIO_Port,QIAN2_Pin,GPIO_PIN_RESET);
								  HAL_GPIO_WritePin(QIAN_GPIO_Port,QIAN_Pin,GPIO_PIN_SET);
									HAL_GPIO_WritePin(HOU2_GPIO_Port,HOU2_Pin,GPIO_PIN_RESET);
								  HAL_GPIO_WritePin(HOU_GPIO_Port,HOU_Pin,GPIO_PIN_SET); 
								}
							}
					      else if(receiveData[i]==0x13){
							if(receiveData[i+1]==0x00){
							    HAL_GPIO_WritePin(QIAN2_GPIO_Port,QIAN2_Pin,GPIO_PIN_SET);
								  HAL_GPIO_WritePin(QIAN_GPIO_Port,QIAN_Pin,GPIO_PIN_RESET);
								  HAL_GPIO_WritePin(HOU2_GPIO_Port,HOU2_Pin,GPIO_PIN_SET);
								  HAL_GPIO_WritePin(HOU_GPIO_Port,HOU_Pin,GPIO_PIN_RESET);
								  HAL_Delay(500);
								 HAL_GPIO_WritePin(QIAN2_GPIO_Port,QIAN2_Pin,GPIO_PIN_SET);
								  HAL_GPIO_WritePin(QIAN_GPIO_Port,QIAN_Pin,GPIO_PIN_SET);
								  HAL_GPIO_WritePin(HOU2_GPIO_Port,HOU2_Pin,GPIO_PIN_SET);
								  HAL_GPIO_WritePin(HOU_GPIO_Port,HOU_Pin,GPIO_PIN_SET);
								 }else if(receiveData[i+1]==0xF1){ 
									HAL_GPIO_WritePin(QIAN2_GPIO_Port,QIAN2_Pin,GPIO_PIN_RESET);
								  HAL_GPIO_WritePin(QIAN_GPIO_Port,QIAN_Pin,GPIO_PIN_SET);
									HAL_GPIO_WritePin(HOU2_GPIO_Port,HOU2_Pin,GPIO_PIN_SET);
								  HAL_GPIO_WritePin(HOU_GPIO_Port,HOU_Pin,GPIO_PIN_SET); 
									 HAL_Delay(500);
									HAL_GPIO_WritePin(QIAN2_GPIO_Port,QIAN2_Pin,GPIO_PIN_SET);
								  HAL_GPIO_WritePin(QIAN_GPIO_Port,QIAN_Pin,GPIO_PIN_SET);
								  HAL_GPIO_WritePin(HOU2_GPIO_Port,HOU2_Pin,GPIO_PIN_SET);
								  HAL_GPIO_WritePin(HOU_GPIO_Port,HOU_Pin,GPIO_PIN_SET);
								}else if(receiveData[i+1]==0xF2){ 
									HAL_GPIO_WritePin(QIAN2_GPIO_Port,QIAN2_Pin,GPIO_PIN_SET);
								  HAL_GPIO_WritePin(QIAN_GPIO_Port,QIAN_Pin,GPIO_PIN_SET);
									HAL_GPIO_WritePin(HOU2_GPIO_Port,HOU2_Pin,GPIO_PIN_RESET);
								  HAL_GPIO_WritePin(HOU_GPIO_Port,HOU_Pin,GPIO_PIN_SET); 
									HAL_Delay(500);
									HAL_GPIO_WritePin(QIAN2_GPIO_Port,QIAN2_Pin,GPIO_PIN_SET);
								  HAL_GPIO_WritePin(QIAN_GPIO_Port,QIAN_Pin,GPIO_PIN_SET);
								  HAL_GPIO_WritePin(HOU2_GPIO_Port,HOU2_Pin,GPIO_PIN_SET);
								  HAL_GPIO_WritePin(HOU_GPIO_Port,HOU_Pin,GPIO_PIN_SET);
								}
						     }
								if(receiveData[i]==0x14){
							   if(receiveData[i+1]==0x00){
							   
									 __HAL_TIM_SET_COMPARE(&htim2,TIM_CHANNEL_3,100);
									 HAL_Delay(100);
									 __HAL_TIM_SET_COMPARE(&htim2,TIM_CHANNEL_3,150);
									HAL_GPIO_WritePin(FA_SHE_GPIO_Port,FA_SHE_Pin,GPIO_PIN_SET);
									HAL_GPIO_WritePin(FA_SHE2_GPIO_Port,FA_SHE2_Pin,GPIO_PIN_RESET);
									 HAL_Delay(500);
									HAL_GPIO_WritePin(FA_SHE_GPIO_Port,FA_SHE_Pin,GPIO_PIN_SET);
									HAL_GPIO_WritePin(FA_SHE2_GPIO_Port,FA_SHE2_Pin,GPIO_PIN_SET);
								
								 }
							    }
								   }
						        }
						 
										
										
										
										
						 void automatic_climb(void){
		
		__HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_2,500);
		__HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_3,500);
		__HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_4,500);
		__HAL_TIM_SET_COMPARE(&htim3,TIM_CHANNEL_1,500);
		
	
		motornormal(QIAN_GPIO_Port,QIAN_Pin,QIAN2_GPIO_Port,QIAN2_Pin);
		motornormal(HOU_GPIO_Port,HOU_Pin,HOU2_GPIO_Port,HOU2_Pin);
		
		
	  HAL_Delay(500);
		
		
		motorslide(QIAN_GPIO_Port,QIAN_Pin,QIAN2_GPIO_Port,QIAN2_Pin);
		motorslide(HOU_GPIO_Port,HOU_Pin,HOU2_GPIO_Port,HOU2_Pin);
		
		HAL_Delay(500);
		
		motornormal(wheel1_N_GPIO_Port,wheel1_N_Pin,wheel1_R_GPIO_Port,wheel1_R_Pin);
		motornormal(wheel2_N_GPIO_Port,wheel2_N_Pin,wheel2_R_GPIO_Port,wheel2_R_Pin);
		
		HAL_Delay(200);
		
	  motorslide(wheel1_N_GPIO_Port,wheel1_N_Pin,wheel1_R_GPIO_Port,wheel1_R_Pin);
		motorslide(wheel2_N_GPIO_Port,wheel2_N_Pin,wheel2_R_GPIO_Port,wheel2_R_Pin);
		
		HAL_Delay(200);
		
		motorreverse(QIAN_GPIO_Port,QIAN_Pin,QIAN2_GPIO_Port,QIAN2_Pin);
		
		HAL_Delay(400);
		
		motornormal(wheel1_N_GPIO_Port,wheel1_N_Pin,wheel1_R_GPIO_Port,wheel1_R_Pin);
		motornormal(wheel2_N_GPIO_Port,wheel2_N_Pin,wheel2_R_GPIO_Port,wheel2_R_Pin);
		
		HAL_Delay(1000);
		
		motorslide(wheel1_N_GPIO_Port,wheel1_N_Pin,wheel1_R_GPIO_Port,wheel1_R_Pin);
		motorslide(wheel2_N_GPIO_Port,wheel2_N_Pin,wheel2_R_GPIO_Port,wheel2_R_Pin);
		
	   HAL_Delay(200);
		
			motorreverse(HOU_GPIO_Port,HOU_Pin,HOU2_GPIO_Port,HOU2_Pin);
		  
		HAL_Delay(500);
		motorslide(HOU_GPIO_Port,HOU_Pin,HOU2_GPIO_Port,HOU2_Pin);
		HAL_Delay(100);
		
		motornormal(wheel2_N_GPIO_Port,wheel2_N_Pin,wheel2_R_GPIO_Port,wheel2_R_Pin);
		motornormal(wheel4_N_GPIO_Port,wheel4_N_Pin,wheel4_R_GPIO_Port,wheel4_R_Pin);
		motornormal(wheel1_N_GPIO_Port,wheel1_N_Pin,wheel1_R_GPIO_Port,wheel1_R_Pin);
		motornormal(wheel3_N_GPIO_Port,wheel3_N_Pin,wheel3_R_GPIO_Port,wheel3_R_Pin);
		
		HAL_Delay(500);
		
			__HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_2,0);
		__HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_3,0);
		__HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_4,0);
		__HAL_TIM_SET_COMPARE(&htim3,TIM_CHANNEL_1,0);
		
		
	
	}
	
	
	