#ifndef BSP_KEY_H
#define BSP_KEY_H

#include "stm32f10x.h"

#define KEY1_PORT_CLK  RCC_APB2Periph_GPIOB
#define KEY1_PORT	   GPIOB
#define KEY1_PORT_PIN  GPIO_Pin_12

#define KEY1    GPIO_ReadInputDataBit(GPIOB,GPIO_Pin_12) //¶ÁÈ¡°´¼ü1

void KEY_Init(void);
#endif