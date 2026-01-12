/*
 * DHT11.c
 *
 * Created: 12/16/2025 5:51:57 PM
 * Author : PC
 */ 

#define F_CPU 8000000UL

#include <avr/io.h>
#include <string.h>
#include <stdlib.h>

#include "lcd.h"
#include "sensor.h"




uint8_t I_RH, D_RH, I_Temp, D_Temp, c=0, Checksum;



int main(void)
{
	
	char data[5];
	LCD_Init();
	LCD_Clear();
	LCD_String_xy(0, 0, "Humidity =");
	LCD_String_xy(1, 0, "Temperature =");
    /* Replace with your application code */
    while (1) 
    {
		Request();
		Response();
		I_RH = Receive_data();
		D_RH = Receive_data();
		I_Temp = Receive_data();
		D_Temp = Receive_data();
		Checksum = Receive_data();
		
		if ((I_RH + D_RH + I_Temp + D_Temp) != Checksum)
		{
			LCD_Clear();
			LCD_String_xy(0, 0, "DHT11 ERROR");
			_delay_ms(1000);
			continue;
		}


		else 
		{
			
			itoa ( I_RH, data, 10);
			LCD_String_xy(0, 11, data);
			
			
			itoa ( D_RH, data, 10);
			LCD_String_xy(0, 12, data);
			
			itoa ( I_Temp, data, 10);
			LCD_String_xy(1, 14, data);
						
			itoa ( D_Temp, data, 10);
			LCD_String_xy(1, 15, data);
		
		}
		_delay_ms(1000);
    }
}

