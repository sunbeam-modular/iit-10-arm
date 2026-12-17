/*
 * led.c
 *
 *  Created on: 17-Dec-2026
 *      Author: kiran_z6dopa8
 */
#include<stm32f4xx.h>

#define Green 12
#define Orange 13
#define Red 14
#define Blue 15


void led_init(void)
{
	//LED Initalisation
			RCC->AHB1ENR |= BV(3);
			GPIOD->MODER |=  ( BV(24)|BV(26)| BV(28)|BV(30));
			GPIOD->MODER &= ~( BV(25)|BV(27)| BV(29)|BV(31));
			GPIOD->OTYPER &= ~(  BV(12)|BV(13)| BV(14)|BV(15)  );
			GPIOD->OSPEEDR &= ~( BV(24)| BV(25)| BV(26)| BV(27)| BV(28)| BV(29)| BV(30)|BV(31));
			GPIOD->PUPDR &= ~( BV(24)| BV(25)| BV(26)| BV(27)| BV(28)| BV(29)| BV(30)|BV(31));

}

void led_on_all()
{
	GPIOD->ODR |= ( BV(Green)|BV(Orange)| BV(Red)|BV(Blue));
}
void led_off_all()
{
	GPIOD->ODR &= ~( BV(Green)|BV(Orange)| BV(Red)|BV(Blue));
}
