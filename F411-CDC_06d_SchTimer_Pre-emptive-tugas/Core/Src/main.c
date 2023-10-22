#include "main.h"
#include "usb_device.h"
#include <stdio.h>
#include "hardwareinit.h"
#include "checkboard.h"
#include "seos.h"
#include "task.h"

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
	checkHardware();

    hSCH_init(1);
    hSCH_Add_Task(task1_update, 0, 1,0);   //object counting
    hSCH_Add_Task(task2_update, 0, 400,0); //blinky 400ms
    hSCH_Add_Task(task3_update, 0, 2000,1); // send "hello" each 2s
    /* Start the scheduler */
    hSCH_Start();
    while (1)
    {
        hSCH_Dispatch_Tasks();
    }
	return 0;
}
