#pragma once
#include <stddef.h>

void * memcpy(void * dest, const void * src, size_t amount );
void * memset(void * start_add, int val, size_t amount);
void * memmove(void * dest,const void * start_add, size_t amount);
int memcmp(const void * ad_1,const void * ad_2, size_t amount);