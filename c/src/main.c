#include "uart.h"
#include "mem.h"
#include "str.h"
#include <stdbool.h>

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

    //memcmp test
    if (memcmp("abc","abc",3) == 0){
        sendStr("memcmp t1 worked\n");
    }
    else{
        sendStr("memcp t1 failed\n");
    }
    if (memcmp("abc","abd",3) < 0){
        sendStr("memcmp t2 worked\n");
    }
    else{
        sendStr("memcp t2 failed\n");
    }
    if (memcmp("abd","abc",3) > 0){
        sendStr("memcmp t3 worked\n");
    }
    else{
        sendStr("memcp t3 failed\n");
    }
    
    //strlen test
    sendSize(strLen(""));
    sendChar('\n');
    sendSize(strLen("abc"));
    sendChar('\n');
    sendSize(strLen("hello\n"));
    sendChar('\n');
    sendSize(strLen("abcdefghijklmnopqrstuvwxyz"));
    sendChar('\n');

    //strcmp test
    if (strCmp("abc","abc") == 0){
        sendStr("strcmp t1 worked\n");
    }
    else{
        sendStr("strcmp t1 failed\n");
    }
    if (strCmp("abc","abd") < 0){
        sendStr("strcmp t2 worked\n");
    }
    else{
        sendStr("strcmp t2 failed\n");
    }
    if (strCmp("abd","abc") > 0){
        sendStr("strcmp t3 worked\n");
    }
    else{
        sendStr("strcmp t3 failed\n");
    }
    if (strCmp("ab","abc") < 0){
        sendStr("strcmp t4 worked\n");
    }
    else{
        sendStr("strcmp t4 failed\n");
    }

    //strcpy test
    const char * strcpy_test_str = "abcdefghijklmnop";
    char strcpy_test_dest[17];
    strCpy(strcpy_test_dest,strcpy_test_str);
    sendStr(strcpy_test_dest); 
    sendChar('\n');

    //getChar test
    while (true){
        char c = getChar();
        sendChar(c);
        if (c == '\r'){
            sendChar('\n');
        }
    }
}