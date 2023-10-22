/*
 * counter.c
 *
 *  Created on: Oct 13, 2023
 *      Author: hendri
 */
#include "main.h"
#include "usb_device.h"
#include "counter.h"

uint16_t count=0;

uint8_t counterShow(void){
	HAL_GPIO_WritePin(LED7_GPIO_Port,LED7_Pin,count & (1<<7));
	HAL_GPIO_WritePin(LED6_GPIO_Port,LED6_Pin,count & (1<<6));
	HAL_GPIO_WritePin(LED5_GPIO_Port,LED5_Pin,count & (1<<5));
	HAL_GPIO_WritePin(LED4_GPIO_Port,LED4_Pin,count & (1<<4));
	HAL_GPIO_WritePin(LED3_GPIO_Port,LED3_Pin,count & (1<<3));
	HAL_GPIO_WritePin(LED2_GPIO_Port,LED2_Pin,count & (1<<2));
	HAL_GPIO_WritePin(LED1_GPIO_Port,LED1_Pin,count & (1<<1));
	HAL_GPIO_WritePin(LED0_GPIO_Port,LED0_Pin,count & (1<<0));

	return count;
}

void CounterZero(void){
	count=0;
}

void CounterUpdate(void){
	++count;
}

uint8_t CounterGetValue(void){
	return (count);
}
