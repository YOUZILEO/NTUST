/*
 *  File Encoding in Text Editor: BIG5
 */

#ifndef Arduino_h
#define Arduino_h

#include "wiring.h"              // 模仿 Arduino 提供 delay(), delayMicroseconds()
#include "wiring_digital.h"      // 模仿 Arduino 提供 pinMode(), digitalWrite(), digitalRead()

#ifndef INPUT
    #define INPUT        0x2
#endif

#ifndef OUTPUT
    #define OUTPUT       0x1
#endif

#ifndef HIGH
    #define HIGH         0x1
#endif

#ifndef LOW
    #define LOW          0x0
#endif

#define PI           3.1415926535897932384626433832795
#define HALF_PI      1.5707963267948966192313216916398
#define TWO_PI       6.283185307179586476925286766559
#define DEG_TO_RAD   0.017453292519943295769236907684886
#define RAD_TO_DEG   57.295779513082320876798154814105
#define EULER        2.718281828459045235360287471352

#include "pins_arduino.h"

#endif // Arduino_h