/*
 *  File Encoding in Text Editor: BIG5
 */

#include <reg52.h>

void setup(void);
void loop(void);

/* ========================================================== */
/* 主程式進入點                                               */
/* ========================================================== */

int main(void)
{
    setup();
    
    for (;;) {
        loop();
    }
        
    return 0;
}
