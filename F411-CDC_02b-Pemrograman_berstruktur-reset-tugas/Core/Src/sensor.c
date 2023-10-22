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
	uint8_t FlagDetect=0;
	if(HAL_GPIO_ReadPin(BTN0_GPIO_Port,BTN0_Pin)== GPIO_PIN_RESET) {
		HAL_Delay(20);
		if(HAL_GPIO_ReadPin(BTN0_GPIO_Port,BTN0_Pin)== GPIO_PIN_RESET) {
			while(HAL_GPIO_ReadPin(BTN0_GPIO_Port,BTN0_Pin)== GPIO_PIN_RESET);
			FlagDetect=1;
		}
	}
	return FlagDetect;
}


uint8_t resetDetected(void){
	uint8_t FlagDetect=0;
	if(HAL_GPIO_ReadPin(BTN1_GPIO_Port,BTN1_Pin)== GPIO_PIN_RESET) {
		HAL_Delay(20);
		if(HAL_GPIO_ReadPin(BTN1_GPIO_Port,BTN1_Pin)== GPIO_PIN_RESET) {
			while(HAL_GPIO_ReadPin(BTN1_GPIO_Port,BTN1_Pin)== GPIO_PIN_RESET);
			FlagDetect=1;
		}
	}
	return FlagDetect;
}
