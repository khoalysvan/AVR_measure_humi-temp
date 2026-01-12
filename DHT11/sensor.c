/*
 * sensor.c
 *
 * Created: 12/16/2025 6:06:37 PM
 *  Author: PC
 */ 


#include "sensor.h"


// Gui xung Start
void Request(void)
{
	DDRB |= (1 << DHT11_PIN);      // OUTPUT
	PORTB &= ~(1 << DHT11_PIN);    // LOW
	_delay_ms(20);
	PORTB |= (1 << DHT11_PIN);     // HIGH
	_delay_us(30);
	DDRB &= ~(1 << DHT11_PIN);     // INPUT
}



// Doi xung phan hoi tu cam bien
void Response()
{
	DDRB &= ~(1 << DHT11_PIN); // input
	while ( (PINB & (1 << DHT11_PIN)) );
	while ( !(PINB & (1 << DHT11_PIN)) );

	while ( (PINB & (1 << DHT11_PIN)) );

}

uint8_t Receive_data(void)
{
	uint8_t c = 0;
	for (int q = 0; q < 8; q++)
	{
		while ( !(PINB & (1 << DHT11_PIN)) );
		_delay_us(30);
		if (PINB & (1 << DHT11_PIN))
		c = (c << 1) | 1;
		else
		c = (c << 1);
		while ( PINB & (1 << DHT11_PIN) );
	}
	return c;
}


