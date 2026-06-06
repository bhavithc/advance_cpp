#include <iostream>
#include <stdio.h>

int& increment (int& b)
{
    b++;
    return b;
}

int main()
{
    int a = 10;
    increment(a) = 20; // int& b = a; // b = 20

    std::cout << a << "\n";

    // std::cout << &a << "\n";
    // std::cout << &increment(a) << "\n";

    // std::cout << a << "\n";

    // int b = 20;
    // // int* p = &a;
    // int& r = a;
    // int& my_a = a;

    // printf("a = %d\n", a);
    // printf("b = %d\n", b);

    // r = b;

    // printf("&a: %p\n", &a);
    // // printf("&p: %p\n", &p);
    // // printf("p: %p\n", p);
    // printf("&r: %p\n", &r);
    // printf("&my_a: %p\n", &my_a);

    // printf("a = %d\n", a);
    // printf("b = %d\n", b);

    return 0;
}