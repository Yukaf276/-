#ifndef BSP_LED_H
#define BSP_LED_H
#include "stm32f10x.h"

#define LED2_GPIO_PORT GPIOA
#define LED2_GPIO_CLK  RCC_APB2Periph_GPIOA
#define LED2_GPIO_PIN  GPIO_Pin_1

#define LED3_GPIO_PORT GPIOA
#define LED3_GPIO_CLK  RCC_APB2Periph_GPIOA
#define LED3_GPIO_PIN  GPIO_Pin_0


void LED_GPIO_Config(void);


#endif