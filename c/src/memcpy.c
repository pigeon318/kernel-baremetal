#include "memcpy.h"


void * memcpy(void * dest, const void * src, size_t amount){
    unsigned char * des = dest;
    const unsigned char * source = src;
    for (size_t i = 0;i < amount; i++){
        des[i] = source[i];
    }
    return dest;
}