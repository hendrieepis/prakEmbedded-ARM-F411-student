/*
 * hardwareinit.h
 *
 *  Created on: Oct 13, 2023
 *      Author: hendri
 */

#ifndef INC_HARDWAREINIT_H_
#define INC_HARDWAREINIT_H_

/* Private function prototypes -----------------------------------------------*/
void SystemClock_Config(void);
void MX_GPIO_Init(void);
void MX_USART2_UART_Init(void);
void MX_ADC1_Init(void);
void MX_I2C1_Init(void);
void MX_SPI1_Init(void);



#endif /* INC_HARDWAREINIT_H_ */
