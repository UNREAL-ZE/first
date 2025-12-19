#ifndef __UART_INTERRUPT_H_
#define __UART_INTERRUPT_H_


#include "main.h"
//#include "stm32f1xx_it.h"
#include "usart.h"
#include "stdlib.h"


void uartbegin(void);

extern int8_t sign[50];
typedef  struct {

	int8_t x;
	 int8_t y;
   int8_t	spin;



}move;
typedef struct{

	_Bool gripper;
	uint64_t servo3[3];
	 _Bool arm_up;
	_Bool arm_down;
	_Bool arm_on_off;
_Bool arm2_down;
	_Bool arm2_up;

}arm;
typedef struct{
   _Bool frontup;
	 _Bool frontdown;
	 _Bool backup;
	 _Bool backdown;
	 _Bool allup;
	 _Bool alldown;
	_Bool up;
	_Bool front_down2;
	_Bool back_down2;




}_data_shift;
extern _data_shift*org_data;
extern arm*servo;
extern move*my_wheel;
extern _Bool climbstair;
extern _Bool servo_choose;
	 extern _Bool shot;


#endif
