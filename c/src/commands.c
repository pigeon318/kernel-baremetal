#include "uart.h"
#include "fs.h"
#include "str.h"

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
void show(const char * text){
    struct file * file = findFile(text);
    if (file == NULL){
        sendStr("no such file\n");
    }
    else{
        sendStr(file -> contents);
        sendChar('\n');
    }
}
void write(const char * text){
    struct file * file = findFile(text);
    if (file == NULL){
        sendStr("no such file\n");
    }
    else{
        getLine(file->contents,MAX_CONTENTLEN);
        file->size = strLen(file->contents);
    }
}