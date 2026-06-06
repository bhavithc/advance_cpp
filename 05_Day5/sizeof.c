#include <stdio.h>



int main()
{
    char d;
    int a;
    float b;
    double c;

    char arr[2];
    int arri[2] = {1, 2};

    int* p = &arri[0];

    // printf("&arri %p\n", &arri);    // &arri[0]
    // printf("&arri[0]: %p, &arri[1]: %p\n", &arri[0], &arri[1]); // &arri[0]
    // printf("&arri %p\n", arri);     // &arri[0]
    printf("p %p\n", p);            // &arri[0]
    printf("&arri[0]: %p, &arri[1]: %p\n", &arri[0], &arri[1]); // &arri[0]
    p++;
    printf("p %p\n", p);            // &arri[0]

    // printf("sizeof int: %ld\n", sizeof(a));

    // printf("sizeof int: %ld\n", sizeof(int)); // 4
    // printf("sizeof float: %ld\n", sizeof(float)); // 4
    // printf("sizeof double: %ld\n", sizeof(double)); // 8
    // printf("sizeof char: %ld\n", sizeof(char)); // 1
    // printf("sizeof arr of char[2]: %ld\n", sizeof(arr)); // 2
    // printf("sizeof arr of int[2]: %ld\n", sizeof(arri)); // 8

    // printf("Nr of elements in arr1: %ld\n", sizeof(arri)/sizeof(arri[0])); // 8

    // for (int i = 0; i < sizeof(arri)/sizeof(arri[0]); i++) {
    //     printf("arr[%d] = %d\n", i, arri[i]);
    // }

    return 0;
}