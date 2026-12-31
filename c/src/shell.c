#include "shell.h"
#include "test.h"
#include "str.h"
#include "uart.h"
#include <stdbool.h>

struct command {
    const char * name;
    void(*function)();
    const char * des;
};
void help();
struct command commands[] = {{"help",help,"lists all commands"}, {"test", test,"runs tests"}};
void help(){
    for (size_t i = 0;i < sizeof(commands) / sizeof(commands[0]);i++){
        sendStr(commands[i].name);
        sendStr(" - ");
        sendStr(commands[i].des);
        sendChar('\n');
    }
}

void runshell(){
    while (true){
        sendStr(">>");
        char buffer[128]; 
        getLine(buffer,sizeof(buffer));
        for (size_t i = 0;i < sizeof(commands) / sizeof(commands[0]);i++){
            if (strCmp(buffer,commands[i].name) == 0){
                commands[i].function();
            }
        }
    }
}