/*
 *  File Encoding in Text Editor: BIG5
 */

// --------------------------------------
// 實現 Arduino 的 delay()
// 實現 Arduino 的 delayMicroseconds()
// --------------------------------------

// 向系上借的 普中 STC-89C52-RC 開發版, 其上的晶振給的是 11.0592 MHz 的, 此值影響計時函數的精度
#define F_CPU 11059200L	 // for delay(), delayMicroseconds()

#include "wiring.h"

//
// 軟體式 delay() 實作 -- 迴圈
//

#include <reg52.h>

#if (F_CPU == 6000000L)
    #define DELAY_10US(i) i = 2
#elif (F_CPU == 8000000L)
    #define DELAY_10US(i) i = 3
    #define DELAY_MS(i, j) \
      i = 2;               \
      j = 72
#elif (F_CPU == 10000000L)
    #define DELAY_10US(i) i = 4
    #define DELAY_MS(i, j) \
      i = 2;               \
      j = 155
#elif (F_CPU == 11059200L)
    #define DELAY_10US(i) i = 4
    #define DELAY_MS(i, j) \
      i = 2;               \
      j = 199
#elif (F_CPU == 12000000L)
    #define DELAY_10US(i) i = 5
    #define DELAY_MS(i, j) \
      i = 2;               \
      j = 239
#elif (F_CPU == 16000000L)
    #define DELAY_10US(i) i = 6
    #define DELAY_MS(i, j) \
      i = 16;              \
      j = 140
#elif (F_CPU == 18432000L)
    #define DELAY_10US(i) i = 7
    #define DELAY_MS(i, j) \
      i = 3;               \
      j = 250
#elif (F_CPU == 20000000L)
    #define DELAY_10US(i) i = 8
    #define DELAY_MS(i, j) \
      i = 4;               \
      j = 58
#elif (F_CPU == 22118400L)
    #define DELAY_10US(i) i = 9
    #define DELAY_MS(i, j) \
      i = 4;               \
      j = 146
#elif (F_CPU == 24000000L)
    #define DELAY_10US(i) i = 9
    #define DELAY_MS(i, j) \
      i = 4;               \
      j = 225
#elif (F_CPU == 25000000L)
    #define DELAY_10US(i) i = 10
    #define DELAY_MS(i, j) \
      i = 5;               \
      j = 9
#elif (F_CPU == 38000000L)
    #define DELAY_10US(i) i = 15
    #define DELAY_MS(i, j) \
      i = 7;               \
      j = 37
#else
    #error "F_CPU undefined, please define it."
#endif

void delay_loop(unsigned char cnt)
{
    while (--cnt);
}

void delay10us(unsigned long int us)
{
    unsigned char i;
    do
    {
      DELAY_10US(i);
      while (--i)
        ;
    } while (--us);
}

void delay(unsigned long int ms)
{
    unsigned char i, j;
    do
    {
      DELAY_MS(i, j);
      do
      {
        while (--j)
          ;
      } while (--i);
    } while (--ms);
}
