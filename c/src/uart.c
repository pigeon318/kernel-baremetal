#include "uart.h"
#include <stdint.h>

static volatile uint32_t * uart_add = (volatile uint32_t *)0x09000000;
static volatile uint32_t * flag_reg = (volatile uint32_t *)0x09000018;

void sendChar(char c){
    *uart_add = c;
}
void sendStr(const char * c){
    for (;*c != '\0';c++){
        sendChar(*c);
    }
}
void sendSize(size_t s){
    char digits[20];
    int count = 0;
    do {digits[count] = s % 10 + '0';
        s/=10;
        count++;} while (s >0 );
    for (int i = count; i > 0;i--){
        *uart_add = digits[i-1];
    }
}
char getChar(){
    while (*flag_reg&(1<<4)){

    }
    char input = *uart_add;
    return input;
}
void getLine(char * buffer, size_t size){
    size_t i =0;
    while (i < size -1){
        char uin = getChar();
        if (uin == '\r'){
            break;
        }
        if (uin == '\b' || uin == 127){
            if ( i > 0){
                i--;
                sendStr("\b \b");
            }
            continue;
        }
        buffer[i] = uin;
        sendChar(uin);
        i++;
    }
    buffer[i] = '\0';
    sendChar('\n');
}