/* 
 * File:   startup.h
 * Author: Manish
 *
 * Created on August 4, 2020, 5:38 PM
 */

#ifndef STARTUP_H
#define	STARTUP_H

//#pragma config FOSC = INTRCCLK  // Oscillator Selection bits (INTOSC oscillator: CLKOUT function on RA4/OSC2/CLKOUT pin, I/O function on RA5/OSC1/CLKIN)
#pragma config FOSC = INTRCIO   // Oscillator Selection bits (INTOSC oscillator: I/O function on RA4/OSC2/CLKOUT pin, I/O function on RA5/OSC1/CLKIN)
#define _XTAL_FREQ      4000000

#pragma config WDTE = OFF       // Watchdog Timer Enable bit (WDT disabled)
#pragma config PWRTE = OFF      // Power-up Timer Enable bit (PWRT disabled)
#pragma config MCLRE = OFF      // RA3/MCLR pin function select (RA3/MCLR pin function is digital I/O, MCLR internally tied to VDD)
#pragma config BOREN = OFF      // Brown-out Detect Enable bit (BOD disabled)
#pragma config CP = OFF         // Code Protection bit (Program Memory code protection is disabled)
#pragma config CPD = OFF        // Data Code Protection bit (Data memory code protection is disabled)



#define TIMER0_INTERRUPT 		0
#define TIMER1_INTERRUPT        1

#define ADC_ENABLE      1
#define ADC_8_BIT       1// if 1 8 bit; if 0 16 bit


#define SOFT_UART_TX_ENABLE         1
#define SOFT_UART_TX                RA0						// UART TX pin
#define SOFT_UART_TX_DIR            TRISAbits.TRISA0					// UART TX pin direction register


//#define SOFT_UART_TX               RC3						// UART TX pin
//#define SOFT_UART_TX_DIR			  TRISCbits.TRISC3					// UART TX pin direction register


#define SOFT_UART_RX_ENABLE     0
#define SOFT_UART_RX               RA1						// UART RX pin
#define SOFT_UART_RX_DIR			  TRISAbits.TRISA1					// UART RX pin direction register

/******************TICK****************/
#define T1H						0xFC //1ms->4Mhz
#define T1L						0x18
//#define T0					0xF7//1ms delay 4 MHz

/******************ISR****************/
//#define TIMER0_INTERRUPT 		0
//#define TIMER1_INTERRUPT 		1
//#define TIMER2_INTERRUPT		0
//#define UART_RX_INTERRUPT		0
//#define UART_TX_INTERRUPT		0

#define EXT_INTERRUPT 			0
	#define EDGE_SELECT_BIT 		1//low edge triggering
	//#define EDGE_SELECT_BIT 		0//high edge triggering

/*************UART & PWM*****************/
//#define XTAL_FREQ				_XTAL_FREQ

/*************UART**********************/
//#define BAUD 					9600



#endif	/* STARTUP_H */

