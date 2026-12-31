#pragma once
#include <stddef.h>

void sendChar(char c);
void sendStr(const char *);
void sendSize(size_t s);
char getChar();
void getLine(char * buffer, size_t size);