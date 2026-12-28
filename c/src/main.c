#include "uart.h"
#include "mem.h"

int main(){
    //uart driver test
    const char * hello = "Hello\n";
    sendStr(hello);

    //memcpy test
    const char * teststr = "memcpy test\n";
    char memcpy_dest[13]; 
    memcpy(memcpy_dest,teststr,13);
    sendStr(memcpy_dest);

    //memset test
    char memset_test[6];
    memset(memset_test,'a',5);
    sendStr(memset_test);
    memset_test[5] = '/0';
    sendChar('\n');
}