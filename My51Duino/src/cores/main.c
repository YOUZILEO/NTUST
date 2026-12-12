/*
 *  File Encoding in Text Editor: BIG5
 */

// 向系上借的 普中 STC-89C52-RC 開發版, 其上的晶振給的是 11.0592 MHz 的
// Keil C 專案設定使用 Device: Atmel - AT89S52, Target: Xtal(MHz): 11.0592
 
#include "main.h"        // 模仿 Arduino 提供 setup(), loop()
#include "Arduino.h"     // 模仿 Arduino 提供標準 API
 
/* ---------------------------------------------------------- */
/*  工作指示燈 LED_BUILTIN 已預先定義為 P2^0 (pins_arduino.h) */  
/*  普中開發板上 LED 模塊 區域上的 D1 那個燈 接 P2^0          */
/*  埠 2 之位元 0, 接有一 LED 燈, 當作工作指示燈, 指示狀態用  */
/*  電路接成: P2^0 低電位則 LED 亮, P2^0 高電位則 LED 不亮    */
/* ---------------------------------------------------------- */

// the setup function runs once when you press reset or power the board
void setup()
{
    // 將 8051 各個 PORT 接腳看成 Arduino 的 GPIO 腳

    // 當輸入用, 初始設 1, 然後由外部按鈕壓按接地, 可讀到 0, 表示按鈕被壓下
    //
    // 當輸出用 (目標共陰), 初始設 0, 由程式設 1, 可輸出 5V
    //                     PORT 輸出電流不足, LED 昏暗, 則可並聯另接一組提升電阻, 接到輸出端增加電流
    //
    // 當輸出用 (目標共陽), 初始設 1, 由程式設 0 接地 (控制 PORT 接腳當作接地端)
    //                     這種做法可以確保 目標 的電流夠, 接法簡單

    // 初始 I/O Ports 的合適初值, 是好習慣

    P0 = 0x00; // 無提升電阻, 要接提升電阻當輸出跟輸入
    P1 = 0x00; // 內部已有提升電阻, 可直接當輸出 (但電流小)
    P2 = 0xFF; // 內部已有提升電阻, 可直接當輸出 (但電流小)   (開發板上 LED 模組 是 共陽 接法)
    P3 = 0x00; // 內部已有提升電阻, 可直接當輸出 (但電流小)

    // Arduino API

    pinMode(LED_BUILTIN, OUTPUT);
}

// the loop function runs over and over again forever
void loop()
{
    // Arduino API

    digitalWrite(LED_BUILTIN, LOW);     /* 開發板上 LED 模組 D1 亮 */
    delay(500);                         /* 呼叫副程式延遲 0.5 秒 */

    digitalWrite(LED_BUILTIN, HIGH);    /* 開發板上 LED 模組 D1 滅 */
    delay(500);                         /* 呼叫副程式延遲 0.8 秒 */
}
