#include <stdio.h>


int add(int a, int b)
{
    return a + b;
}

void call ()
{
    printf("calling \n");
}




int main()
{

    int (*pAdd)(int, int) = add;

    printf("%d\n", pAdd(10, 20));

    return 0;
}