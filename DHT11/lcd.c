/*
 * lcd.c
 *
 * Created: 12/16/2025 5:53:01 PM
 *  Author: PC
 */ 

#include "lcd.h"

void LCD_Command(char cmd)
{
	LCD_DATA_PORT = cmd;                 // Ghi du lieu lenh len PORTC
	LCD_CTRL_PORT &= ~(1<<RS);           // RS = 0
	LCD_CTRL_PORT &= ~(1<<RW);           // RW = 0

	LCD_CTRL_PORT |= (1<<EN);            // EN = 1
	_delay_us(1);
	LCD_CTRL_PORT &= ~(1<<EN);           // EN = 0
	_delay_ms(2);
}

void LCD_Char(char data)
{
	LCD_DATA_PORT = data;                // Ghi ky tu len PORTC
	LCD_CTRL_PORT |= (1<<RS);            // RS = 1
	LCD_CTRL_PORT &= ~(1<<RW);           // RW = 0

	LCD_CTRL_PORT |= (1<<EN);
	_delay_us(1);
	LCD_CTRL_PORT &= ~(1<<EN);
	_delay_ms(1);
}

void LCD_Init(void)
{
	LCD_DATA_DIR = 0xFF;                               // toan bo PC0–PC7 output
	LCD_CTRL_DIR |= (1<<RS)|(1<<RW)|(1<<EN);           // PD5, PD6, PD7 output

	_delay_ms(20);

	LCD_Command(0x38);  // 8-bit mode, 2-line
	LCD_Command(0x0C);  // display ON, cursor OFF
	LCD_Command(0x06);  // auto-increment
	LCD_Command(0x01);  // clear
	_delay_ms(2);
}

void LCD_String(char *str)
{
	while(*str)
	{
		LCD_Char(*str++);
	}
}

void LCD_String_xy(char row, char pos, char *str)
{
	if(row == 0)
	LCD_Command(0x80 + pos);   // dòng 1
	else if(row == 1)
	LCD_Command(0xC0 + pos);   // dòng 2

	LCD_String(str);
}


void LCD_Clear(void)
{
	LCD_Command(0x01);
	_delay_ms(2);
}

