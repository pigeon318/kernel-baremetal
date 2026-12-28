#include "mem.h"


void * memcpy(void * dest, const void * src, size_t amount){
    unsigned char * des = dest;
    const unsigned char * source = src;
    for (size_t i = 0;i < amount; i++){
        des[i] = source[i];
    }
    return dest;
}

void * memset(void * start_add, int val, size_t amount){
    unsigned char value = val;
    unsigned char * dest = start_add;
    for (size_t i = 0;i < amount; i++){
        dest[i] = value;
    }
    return start_add;
}