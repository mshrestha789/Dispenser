/*
 * File:   main.c
 * Author: Manish
 *
 * Created on January 20, 2021, 11:37 PM
 */


#include "startup.h"
#include <xc.h>
#include "tick.h"
#include "pic_interrupt.h"
#include "pt.h"
#include "soft_uart.h"
#include "adc.h"


#define RGY_RED             RA5
#define RGY_RED_DIR         TRISAbits.TRISA5

#define RGY_YELLOW           RA4
#define RGY_YELLOW_DIR       TRISAbits.TRISA4

#define RGY_GREEN         RC5
#define RGY_GREEN_DIR      TRISCbits.TRISC5

#define DSP                 RA2
#define DSP_DIR             TRISAbits.TRISA2

#define LVL                 RC4
#define LVL_DIR             TRISCbits.TRISC4





PT_THREAD(dispense_process(struct pt * pt))
{   
    static unsigned int timer;
    static unsigned char ir1;
    PT_BEGIN(pt);
    time_out_tick1(&timer,0);
    soft_uart_put_str("\r\nStart");
    while(1)
    {
        PT_WAIT_UNTIL(pt,time_out_tick1(&timer,1000));
        time_out_tick1(&timer,0);
        ir1 = adc_get_value(5);
        soft_uart_put_ch(ir1);
        
        
    }
	PT_END(pt);
}
PT_THREAD(status_process(struct pt * pt))
{
	static unsigned int timer;
        
	PT_BEGIN(pt);
    LVL_DIR = 1;
    RGY_RED_DIR = 0;    
	time_out_tick1(&timer,0);
	while(1)
    {
        PT_WAIT_UNTIL(pt,time_out_tick1(&timer,100));
        time_out_tick1(&timer,0);
        RGY_RED = 1;
        PT_WAIT_UNTIL(pt,time_out_tick1(&timer,200));
        time_out_tick1(&timer,0);
        RGY_RED = 0;
	}
	PT_END(pt);
}
void main(void) 
{
    static struct pt dispense_pt, status_pt;

    tick1_init(0);
    pic_interrupt_init();
    soft_uart_init();
    adc_init(5);    

    PT_INIT(&dispense_pt);
    PT_INIT(&status_pt);

    while(1)
    {
        dispense_process(&dispense_pt);
        status_process(&status_pt);
    }
    return;
}