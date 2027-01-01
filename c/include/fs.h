#pragma once
#define MAX_NAMELEN 32
#define MAX_CONTENTLEN 1024
#define MAX_FILES 16
#include <stdbool.h>
#include <stddef.h>

struct file {
    char  name[MAX_NAMELEN];
    char  contents[MAX_CONTENTLEN];
    bool is_used;
    size_t size;
};

bool createFile(const char * name);
struct file * findFile(const char * name);
void listFiles();