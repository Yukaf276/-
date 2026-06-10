#ifndef _BSP_FMQ_H
#define _BSP_FMQ_H

#include "stm32f10x.h"

#define FMQ1_GPIO_PORT    	GPIOA			            /* GPIO端口 */
#define FMQ1_GPIO_CLK 	    RCC_APB2Periph_GPIOA		/* GPIO端口时钟 */
#define FMQ1_GPIO_PIN		GPIO_Pin_5			        /* 连接到SCL时钟线的GPIO */



void FMQ_Init(void);//蜂鸣器初始化函数



#endif