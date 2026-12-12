/*
 *  File Encoding in Text Editor: BIG5
 */

// --------------------------------------
// 實現 Arduino 的 pinMode()
// 實現 Arduino 的 digitalWrite()
// 實現 Arduino 的 digitalRead()
// --------------------------------------

//
// GPIO 功能 實作
//

#include <reg52.h>

#include "wiring_digital.h"

// PIN:  希望操作 P0^0 到 P0^7 則分別寫 PIN =  0 到  7 
//       希望操作 P1^0 到 P1^7 則分別寫 PIN = 10 到 17  
//       希望操作 P2^0 到 P2^7 則分別寫 PIN = 20 到 27  
//       希望操作 P3^0 到 P3^7 則分別寫 PIN = 30 到 37 

void digitalWrite(unsigned int PINNUM, unsigned char VAL)
{
    unsigned char aPWM_PORT_V = PINNUM / 10;
    unsigned char aPWM_PIN_NO = PINNUM % 10;

    switch (aPWM_PORT_V)
    {
        case 0:
            (VAL == HIGH) ? (P0 |= (1UL << (aPWM_PIN_NO))) : (P0 &= ~(1UL << (aPWM_PIN_NO)));
            break;
        case 1:
            (VAL == HIGH) ? (P1 |= (1UL << (aPWM_PIN_NO))) : (P1 &= ~(1UL << (aPWM_PIN_NO)));
            break;
        case 2:
            (VAL == HIGH) ? (P2 |= (1UL << (aPWM_PIN_NO))) : (P2 &= ~(1UL << (aPWM_PIN_NO)));
            break;
        case 3:
            (VAL == HIGH) ? (P3 |= (1UL << (aPWM_PIN_NO))) : (P3 &= ~(1UL << (aPWM_PIN_NO)));
            break;
    }
}

unsigned char digitalRead(unsigned int PINNUM)
{
    unsigned char regValue = 0;
    unsigned char aPWM_PORT_V = PINNUM / 10;
    unsigned char aPWM_PIN_NO = PINNUM % 10;

    switch (aPWM_PORT_V)
    {
        case 0:
            regValue = (P0 >> aPWM_PIN_NO) & 0x01;
            break;
        case 1:
            regValue = (P1 >> aPWM_PIN_NO) & 0x01;
            break;
        case 2:
            regValue = (P2 >> aPWM_PIN_NO) & 0x01;
            break;
        case 3:
            regValue = (P3 >> aPWM_PIN_NO) & 0x01;
            break;
    }

    return regValue;
}

void pinMode(unsigned int PINNUM, unsigned char MODE)
{
    unsigned char aPWM_PORT_V = PINNUM / 10;
    unsigned char aPWM_PIN_NO = PINNUM % 10;

    switch (aPWM_PORT_V)
    {
        case 0:
            (MODE == INPUT) ? (P0 |= (1UL << (aPWM_PIN_NO))) : (P0 &= ~(1UL << (aPWM_PIN_NO)));
            break;
        case 1:
            (MODE == INPUT) ? (P1 |= (1UL << (aPWM_PIN_NO))) : (P1 &= ~(1UL << (aPWM_PIN_NO)));
            break;
        case 2:
            (MODE == INPUT) ? (P2 |= (1UL << (aPWM_PIN_NO))) : (P2 &= ~(1UL << (aPWM_PIN_NO)));
            break;
        case 3:
            (MODE == INPUT) ? (P3 |= (1UL << (aPWM_PIN_NO))) : (P3 &= ~(1UL << (aPWM_PIN_NO)));
            break;
    }
}
