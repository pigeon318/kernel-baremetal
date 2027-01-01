#include "uart.h"
#include "fs.h"

void clear(){
    sendStr("\x1b[2J\x1b[H");
}

void echo(const char * text){
    sendStr(text);
    sendChar('\n');
}
void new(const char * text){
    bool succ = createFile(text);
    if (succ == false){
        sendStr("error making file");
    }
}
void list(const char * text){
    listFiles();
}