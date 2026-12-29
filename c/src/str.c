#include "str.h"
#include <stdbool.h>

size_t strLen(const char * str){
    for (size_t i=0;;i++){
        if (str[i] == '\0'){
            return i;
        }
        
    }
}