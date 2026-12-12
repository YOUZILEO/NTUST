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

#ifndef __GPIO_LIB_H
#define __GPIO_LIB_H

#ifndef INPUT
    #define INPUT       0x2
#endif

#ifndef OUTPUT
    #define OUTPUT      0x1
#endif

#ifndef HIGH
    #define HIGH        0x1
#endif

#ifndef LOW
    #define LOW         0x0
#endif

// PIN:  希望操作 P0^0 到 P0^7 則分別寫 PIN =  0 到  7 
//       希望操作 P1^0 到 P1^7 則分別寫 PIN = 10 到 17  
//       希望操作 P2^0 到 P2^7 則分別寫 PIN = 20 到 27  
//       希望操作 P3^0 到 P3^7 則分別寫 PIN = 30 到 37  

void pinMode(unsigned int PIN, unsigned char MODE);
void digitalWrite(unsigned int PIN, unsigned char VAL);
unsigned char digitalRead(unsigned int PIN);

#endif // __GPIO_LIB_H
