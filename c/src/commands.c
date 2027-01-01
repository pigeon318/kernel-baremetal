#include "uart.h"

void clear(){
    sendStr("\x1b[2J\x1b[H");
}

void echo(const char * text){
    sendStr(text);
    sendChar('\n');
}