#include "fs.h"
#include "str.h"
#include "uart.h"

static struct file files[MAX_FILES];

struct file * findFile(const char * name){
    for (int i = 0; i < MAX_FILES;i++){
        if (files[i].is_used == true && strCmp(files[i].name,name) == 0){
            return &files[i];
        }
    }
    return NULL;
}

bool createFile(const char * name){
    if (strLen(name) >= MAX_NAMELEN || name[0] == '\0' || findFile(name) != NULL){
        return false;
    }
    for (int i = 0; i < MAX_FILES;i++){
        if (files[i].is_used == false){
            strCpy(files[i].name,name);
            files[i].contents[0] = '\0';
            files[i].size = 0;
            files[i].is_used = true;
            return true;
        }
    }
        return false;
}
void listFiles(){
    for (int i = 0; i < MAX_FILES;i++){
        if(files[i].is_used == true){
            sendStr(files[i].name);
            sendChar('\n');
        }
    }
}