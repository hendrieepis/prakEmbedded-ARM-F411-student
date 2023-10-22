/*
 * sensor.c
 *
 *  Created on: Oct 13, 2023
 *      Author: hendri
 */

#include "main.h"
#include "usb_device.h"
#include "sensor.h"
// sensor.c dan sensor.h
uint8_t sensorDetected(void){
	uint32_t  Timeout_loop=0;
	uint32_t  Timeout_value=0x7FFFFF;
	uint8_t FlagDetect=0;
	if(HAL_GPIO_ReadPin(BTN0_GPIO_Port,BTN0_Pin)==GPIO_PIN_RESET) {
		HAL_Delay(20);
		if(!HAL_GPIO_ReadPin(BTN0_GPIO_Port,BTN0_Pin)) {
			while((!HAL_GPIO_ReadPin(BTN0_GPIO_Port,BTN0_Pin))&& (Timeout_loop++<=Timeout_value));
			if (Timeout_loop>=Timeout_value)
			{
				for (uint8_t i=0;i<5;i++) {
					HAL_GPIO_WritePin(buzzer_GPIO_Port, buzzer_Pin, GPIO_PIN_SET);
					HAL_Delay(50);
					HAL_GPIO_WritePin(buzzer_GPIO_Port, buzzer_Pin, GPIO_PIN_RESET);
					HAL_Delay(200);
				}
				printf("Err:001-btn error \n\r");
			} else
			{
				//				  CLR(buzzer);
				FlagDetect=1;
			}
		}
	}
	return FlagDetect;
}

uint8_t resetDetected(void){
	uint32_t  Timeout_loop=0;
	uint32_t  Timeout_value=0x7FFFFF;
	uint8_t FlagDetect=0;
	if(HAL_GPIO_ReadPin(BTN1_GPIO_Port,BTN1_Pin)==GPIO_PIN_RESET) {
		HAL_Delay(20);
		if(!HAL_GPIO_ReadPin(BTN1_GPIO_Port,BTN1_Pin)) {
			while((!HAL_GPIO_ReadPin(BTN1_GPIO_Port,BTN1_Pin))&& (Timeout_loop++<=Timeout_value));
			if (Timeout_loop>=Timeout_value)
			{
				for (uint8_t i=0;i<3;i++) {
					HAL_GPIO_WritePin(buzzer_GPIO_Port, buzzer_Pin, GPIO_PIN_SET);
					HAL_Delay(300);
					HAL_GPIO_WritePin(buzzer_GPIO_Port, buzzer_Pin, GPIO_PIN_RESET);
					HAL_Delay(100);
				}
				printf("Err:002-reset error \n\r");
			} else
			{
				//				  CLR(buzzer);
				FlagDetect=1;
			}
		}
	}
	return FlagDetect;
}
