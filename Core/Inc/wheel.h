#ifndef __WHEEL_H_
#define __WHEEL_H_



#include "motor_control.h"

#include "uart_interrupt.h"




void wheel_init();
void ALL_AROUND(move*stick);
void stopwheel(move*stick);
void spinning(move*key);

#endif
