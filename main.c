/*
 * main.c
 *
 *  Created on: Jul 24, 2025
 *      Author: lenovo
 */

//LIB
#include "LIB/BIT_MATH.h"
#include "LIB/STD_TYPES.h"
#include "LIB/ERR_TYPE.h"

//MCAL
#include "../DIO/DIO_Interface.h"


//HAll
#include "../CLCD/CLCD_interface.h"
#include "../KeyPad/KPD_interface.h"

void main(void)
{
	DIO_u8SetPortDirection(DIO_u8PORTA, DIO_u8PORT_OUTPUT);
	DIO_u8SetPortDirection(DIO_u8PORTB, DIO_u8PORT_OUTPUT);
	DIO_u8SetPortDirection(DIO_u8PORTC, DIO_u8PORT_INPUT);
	DIO_u8SetPortValue(DIO_u8PORTC, DIO_u8PORT_HIGH);

	CLCD_voidInit();

	while (1)
	{
		STOP_WATCH();
	}

}
