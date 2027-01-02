#include "shell.h"
#include "test.h"
#include "str.h"
#include "uart.h"
#include <stdbool.h>
#include "commands.h"

struct command {
    const char * name;
    void(*function)(const char * text);
    const char * des;
};

void help(const char * text);

struct command commands[] = {{"help",help,"lists all commands"}, {"test", test,"runs tests"}, {"clear", clear,"clears the screen"}, {"echo", echo,"prints text"},
{"new",new,"makes a new file"},{"list",list,"lists all files"},{"show",show,"show file contents"},
{"write",write,"writes line to a file"}};

void help(const char * text){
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
        const char * arg = ""; 
        getLine(buffer,sizeof(buffer));
        for (size_t i = 0; i < strLen(buffer);i++){
            if (buffer[i] == ' '){
                buffer[i] = '\0';
                arg = &buffer[i+1];
                break;
            }
        }
        bool matched = false;
        for (size_t i = 0;i < sizeof(commands) / sizeof(commands[0]);i++){
            if (strCmp(buffer,commands[i].name) == 0){
                commands[i].function(arg);
                matched = true;
            }
        }
        if (matched == false){
            sendStr("unknown command\n");
        }
    }
}