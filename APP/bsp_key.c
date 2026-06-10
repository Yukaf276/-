#include "bsp_key.h"



void KEY_Init(void) 
{ 
 	GPIO_InitTypeDef GPIO_InitStructure;

 	RCC_APB2PeriphClockCmd(KEY1_PORT_CLK,ENABLE);//使能PORTA,PORTC时钟
	
	GPIO_InitStructure.GPIO_Pin  = KEY1_PORT_PIN;
	
	GPIO_InitStructure.GPIO_Mode = GPIO_Mode_IPU; //设置成上拉输入
	
 	GPIO_Init(KEY1_PORT, &GPIO_InitStructure);//初始化GPIOA
}

