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

void * memmove(void * dest,const void * start_add, size_t amount){
    unsigned char * des = dest;
    const unsigned char * start = start_add;
    if (des > start){
        for (size_t i = amount;i > 0; i--){
         des[i-1] = start[i-1];
        }
    }
    else{
        for (size_t i = 0;i < amount; i++){
            des[i] = start[i];
        }
}
    return dest;

}
int memcmp(const void * ad_1,const void * ad_2, size_t amount){
    const unsigned char * a1 = ad_1;
    const unsigned char * a2 = ad_2;
    for (size_t i = 0; i < amount;i++){
        if (a1[i] != a2[i]){
            if (a1[i] > a2[i]){
                return 1;
            }
            else{
                return -1;
            }
        }
    }
    return 0;
}