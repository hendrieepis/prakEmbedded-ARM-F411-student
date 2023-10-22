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

unsigned char sensorDetected(void){
	static unsigned char debounce=0xFF;
	unsigned char detectedFLag=0;
	if(HAL_GPIO_ReadPin(BTN0_GPIO_Port,BTN0_Pin)== GPIO_PIN_RESET){
		debounce=(debounce<<1);
	} else {
		debounce= (debounce<<1)|1;
	}
	if (debounce==0x03) {
		detectedFLag=1;
	}
	return detectedFLag;
}

