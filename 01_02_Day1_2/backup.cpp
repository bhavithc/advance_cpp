#include <stdio.h>
#include <unistd.h>
#include <iostream>

extern char etext, edata, end;

int g_a = 10; // ID
static int g_b = 20; // ID

int g_c; // UD (0)
static int g_d; // UD (0)

int main(int argc, char** pArgv, char** pEnv)
{

    printf("etext %p\n", &etext);
    printf("edata %p\n", &edata);
    printf("end %p\n", &end);

    int a = 100; // STACK
    int b; // STACK

    static int c = 200; // ID
    static int d; // UD (0)

    int* pg_a = &g_a;

    std::cout << "g_a: " << *pg_a << "\n";
    pg_a++;
    std::cout << "g_b: " << *pg_a << "\n";

    return 0;
}