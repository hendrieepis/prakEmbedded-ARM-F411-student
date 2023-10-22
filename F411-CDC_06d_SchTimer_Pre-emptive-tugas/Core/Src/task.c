/*
 * task.c
 *
 *  Created on: Oct 20, 2023
 *      Author: hendri
 */
#include "main.h"
#include "usb_device.h"
#include <stdio.h>
#include "task.h"
#include "sensor.h"
#include "counter.h"

void task1_update(void)
{
	if(sensorDetectedTimeout())
	{
//		printf("1-OK \n\r");
		CounterUpdate();
		counterShow();
		printf ("count:%d \n\r",CounterGetValue());
	}

	if(resetDetectedTimeout())
	{
//		printf("1-OK \n\r");
		CounterZero();
		counterShow();
		printf ("count:%d \n\r",CounterGetValue());
	};
}

void task2_update(void)
{
	//dummy running task
//	HAL_GPIO_TogglePin(LED1_GPIO_Port,LED1_Pin);
}


void task3_update(void)
{
	//dummy running task
    printf("hello \n\r");
}


void task4_update(void)
{
	//dummy running task
//	HAL_GPIO_TogglePin(LED3_GPIO_Port,LED3_Pin);
}
