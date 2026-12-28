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
    memset_test[5] = '\0';
    sendStr(memset_test);
    sendChar('\n');

    //memmove test
    char memmove_test[7] = {'a','b','c','d','e','f'};
    memmove(&memmove_test[2],&memmove_test[0],4);
    sendStr(memmove_test);
    sendChar('\n');
    char memmove_test_2[7]= {'a','b','c','d','e','f'};;
    memmove(&memmove_test_2[0],&memmove_test_2[2],4);
    sendStr(memmove_test_2);
    sendChar('\n');
}