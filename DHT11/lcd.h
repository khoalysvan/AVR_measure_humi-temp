/*
 * lcd.h
 *
 * Created: 12/16/2025 5:52:41 PM
 *  Author: PC
 */ 


#ifndef LCD_H_
#define LCD_H_


#define F_CPU 8000000UL
#include <avr/io.h>
#include <util/delay.h>

#include <avr/io.h>
#include <util/delay.h>

// Cong du lieu
#define LCD_DATA_DIR  DDRC
#define LCD_DATA_PORT PORTC

// Cong ?ieu khien
#define LCD_CTRL_DIR  DDRD
#define LCD_CTRL_PORT PORTD
#define RS PD6
#define RW PD5
#define EN PD7

// Prototype
void LCD_Command(char cmd);
void LCD_Char(char data);
void LCD_Init(void);
void LCD_String(char *str);
void LCD_String_xy(char row, char pos, char *str);
void LCD_Clear(void);

#endif /* LCD_H_ */