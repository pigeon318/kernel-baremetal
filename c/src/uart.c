#include "uart.h"
#include <stdint.h>

static volatile uint32_t * uart_add = (volatile uint32_t *)0x09000000;

void sendChar(char c){
    *uart_add = c;
}
void sendStr(const char * c){
    for (;*c != '\0';c++){
        sendChar(*c);
    }
}