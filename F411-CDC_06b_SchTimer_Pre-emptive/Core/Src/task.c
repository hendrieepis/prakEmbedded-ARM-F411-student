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
#include "keypad.h"

void task1_update(void)
{
	//dummy running task
	HAL_GPIO_TogglePin(LED0_GPIO_Port,LED0_Pin);
}

void task2_update(void)
{
	//dummy running task
	HAL_GPIO_TogglePin(LED1_GPIO_Port,LED1_Pin);
}


void task3_update(void)
{
	//dummy running task
	HAL_GPIO_TogglePin(LED2_GPIO_Port,LED2_Pin);
}


void task4_update(void)
{
	//dummy running task
	HAL_GPIO_TogglePin(LED3_GPIO_Port,LED3_Pin);
}
