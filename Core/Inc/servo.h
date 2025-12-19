#ifndef __SERVO_H_
#define __SERVO_H_
#define ANGLEMAX 250
#define ANGLEMIN 50


#include "main.h"
#include "tim.h"
#include "uart_interrupt.h"

void servomode_grip(arm*servo);
void arm_control_one(arm*servo);
void servospin_normal(arm*servo,int select);
void servospin_reverse(arm*servo,int select);
void servo_off();
void servo_on();
void arm_control_two(arm*servo);
static int ans=0;



#endif
