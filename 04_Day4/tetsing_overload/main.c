#include <stdio.h>
#include "add.h"

#include <dlfcn.h>

int main()
{
    int result = add(10, 20);
    // void *handle =  dlopen("build/libadd.so", RTLD_LAZY);

    // if (handle) {
    //     int (*add)(int, int) = dlsym(handle, "add");
    //     if (add){
    //         int c = add(10, 20);
    //         printf("result: %d\n", c);
    //     } else {
    //         printf("I don't know who are you \n");
    //     }
    //     dlclose(handle);
    // } 

    // printf("sum of 10 and 20 is :%d\n", add(10.1, 20.2));
    return 0;
}