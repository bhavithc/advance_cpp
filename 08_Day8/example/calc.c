#include <stdio.h>

__attribute__((constructor))
static void hi() {
    printf("Library loaded \n");
}

__attribute__((destructor))
static void bye() {
    printf("Library unloaded \n");
}

int add(int a, int b)
{
    return a + b;
}