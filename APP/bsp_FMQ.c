#include "bsp_FMQ.h"


void FMQ_Init(void)//·äÃùÆ÷³õÊ¼»¯º¯Êý
{
	GPIO_InitTypeDef GPIO_InitStructure;
	
	RCC_APB2PeriphClockCmd(FMQ1_GPIO_CLK, ENABLE);
	
	GPIO_InitStructure.GPIO_Pin=FMQ1_GPIO_PIN;
	
	GPIO_InitStructure.GPIO_Mode=GPIO_Mode_Out_PP;
	
	GPIO_InitStructure.GPIO_Speed = GPIO_Speed_50MHz;
	
	GPIO_Init(FMQ1_GPIO_PORT,&GPIO_InitStructure);
	
	GPIO_SetBits(FMQ1_GPIO_PORT, FMQ1_GPIO_PIN);
}