#include "main.h"
#include "usb_device.h"
#include <stdio.h>
#include "sensor.h"
#include "hardwareinit.h"
#include "counter.h"
#include "checkboard.h"
#include "seos.h"
uint32_t currentMilist,previousMilist;
uint32_t interval=1000;

int main(void)
{
	HAL_Init();
	SystemClock_Config();
	MX_GPIO_Init();
	MX_USB_DEVICE_Init();
	MX_USART2_UART_Init();
	MX_ADC1_Init();
	MX_I2C1_Init();
	MX_SPI1_Init();
	SCH_INIT(1000);
	checkHardware();
	SCH_start();

	while (1)
	{
//		if(sensorDetected()){
//			CounterUpdate();
//			counterShow();
//			printf("nilai counter: %d \n\r",counterShow());
//		}
//
//		if(resetDetected()){
//			CounterZero();
//			counterShow();
//			printf("nilai counter: %d \n\r",counterShow());
//		}
	}
}
