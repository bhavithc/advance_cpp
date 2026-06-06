#include <stdio.h>

struct Test
{
    char a; // 4
    char b; // 
    char c; // 
    char d; // 
    char e; // 
    int f; // 4
};

int main()
{

    struct Test t;

    printf("sizeof t is %ld\n", sizeof(t));

    return 0;
}