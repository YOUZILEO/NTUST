/*
 *  File Encoding in Text Editor: BIG5
 */

// --------------------------------------
// 實現 Arduino 的 delay()
// 實現 Arduino 的 delayMicroseconds()
// --------------------------------------

//
// 各種 delay() 實作
//

#ifndef __DELAY_LIB_H
#define __DELAY_LIB_H

//
// 軟體式 delay() 實作 -- 迴圈
//

void delay_loop(unsigned char cnt);
void delay10us(unsigned long int us);
void delay(unsigned long int ms);

#define delayMicroseconds(us) \
    if (us >= 10)             \
    {                         \
        delay10us(us / 10);   \
    }                         \
    else                      \
    {                         \
        delay_loop(us);       \
    }

#define delay_ms(T)           delay(T)
#define delay_us(T)           delayMicroseconds(T)

#endif // __DELAY_LIB_H
