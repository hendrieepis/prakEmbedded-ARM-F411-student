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

void Task_Init(void){
  HAL_Delay(1);  //fix bug not display
  printf("Task init ..... Started \n\r");
}

void Task_Run(void){
	if(sensorDetectedTimeout())
	{
		CounterUpdate();
		counterShow();
		printf ("count:%d \n\r",CounterGetValue());
	}

	if(resetDetectedTimeout())
	{
		CounterZero();
		counterShow();
		printf ("count:%d \n\r",CounterGetValue());
	}
}
