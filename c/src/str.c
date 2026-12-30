#include "str.h"
#include <stdbool.h>

size_t strLen(const char * str){
    for (size_t i=0;;i++){
        if (str[i] == '\0'){
            return i;
        }
        
    }
}
int strCmp(const char * str1, const char * str2){
    for (int i = 0;;i++){
        if (str1[i] != str2[i]){
            if (str1[i] > str2[i]){
                return 1;
            }
            else{
                return -1;
            }
        }
        if (str1[i] == '\0'){
            return 0;
        }
    }
}
char * strCpy(char * dest,const char * string){
    size_t len = strLen(string);
    for (int i = 0; i < len+1;i++){
        dest[i] = string[i];
    }
    return dest;
}