#include <stdio.h>
#include <iostream>
#include <unistd.h>

#define PI 3.41

int g_a = 10;
static int g_b = 20;

int g_c;
static int g_d;

void foo()
{
    static int c = 20;
    static int d;
}

int main()
{
    int a = 10;
    int b;

    static int c = 20;
    static int d;

    printf("Hello world \n");
    printf("PI: %f\n", PI);
    std::cout << "Hello cpp \n";

    while (1) {
        sleep(1);
    }

    return 0;
}