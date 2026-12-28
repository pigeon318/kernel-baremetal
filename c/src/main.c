#include "uart.h"
#include "memcpy.h"

int main(){
    const char * hello = "Hello\n";
    sendStr(hello);

    const char * teststr = "memcpy test";
    char memcpy_dest[12]; 
    memcpy(memcpy_dest,teststr,12);
    sendStr(memcpy_dest);

}