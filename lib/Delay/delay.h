#ifndef delay_h
#define delay_h
#include "stm32f103xb.h"
#include "stdint.h"
void delay_init(void)
void delay_us(uint32_t us);
void delay_ms(uint32_t ms);

#endif