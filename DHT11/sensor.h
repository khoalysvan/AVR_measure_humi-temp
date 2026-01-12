/*
 * sensor.h
 *
 * Created: 12/16/2025 6:06:23 PM
 *  Author: PC
 */ 


#ifndef SENSOR_H_
#define SENSOR_H_
#define F_CPU 8000000UL
#include <avr/io.h>
#include <util/delay.h>





#define DHT11_PIN PB1



void Request(void);
void Response(void);
uint8_t Receive_data(void);

#endif
