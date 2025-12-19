#include "data_shift.h"
uint8_t receivedata[5];
void datashift(){
    receivedata[0]=0xAA;
	receivedata[1]=0x05;

	if(	org_data->frontup){
	receivedata[2]=0x01;
	receivedata[3]=0x00;
	receivedata[4]=0xB0;
	}
	else if(org_data->frontdown){
	
	receivedata[2]=0x01;
	receivedata[3]=0xFF;
	receivedata[4]=0xAF;
	
	
	}
	else if(	org_data->backup){
	
	receivedata[2]=0x02;
	receivedata[3]=0x00;
	receivedata[4]=0xB1;
	
	}
	else if(	org_data->backdown){
	receivedata[2]=0x02;
	receivedata[3]=0xFF;
	receivedata[4]=0xB0;
	
	}
	else if(	org_data->allup){
	receivedata[2]=0x12;
	receivedata[3]=0x00;
	receivedata[4]=0xC1;
	
	
	}
	else if(	org_data->alldown){
	
		receivedata[2]=0x12;
	receivedata[3]=0xFF;
	receivedata[4]=0xC0;
	
	}
	else if(shot){
	receivedata[2]=0x14;
		receivedata[3]=0x00;
		receivedata[4]=0xC3;
	
	
	}
	else if (org_data->up){
	receivedata[2]=0x13;
		receivedata[3]=0x00;
		receivedata[4]=0xC3;
	
	
	}
	else if (org_data->front_down2){
	receivedata[2]=0x13;
		receivedata[3]=0xF1;
		receivedata[4]=0xC3;
	
	
	
	}
	else if (org_data->back_down2){
	receivedata[2]=0x13;
		receivedata[3]=0xF2;
		receivedata[4]=0xC3;
	
	
	
	}
	else {
		receivedata[2]=0x12;
	receivedata[3]=0x11;
	receivedata[4]=0xD2;
	
	
	}
	
}
