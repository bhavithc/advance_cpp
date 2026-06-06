#include <stdio.h>

float add (float a, float b) // add 
{
    return a + b;
}

int add (int a, int b) //add
{
    return a + b;
}

int main()
{
    printf("sum of 10 and 20 is: %f\n", add(10.1f, 20.2f));
    printf("sum of 10 and 20 is: %d\n", add(10, 20));
    return 0;   
}