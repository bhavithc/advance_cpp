#include <iostream>

int a = 2333;

namespace SriVairable
{
    int a = 100;
}

namespace Abul
{
    int a = 2000;
}

int main()
{
    int a = 20;

    std::cout << SriVairable::a << "\n";
    std::cout << Abul::a << "\n";
    std::cout << ::a << "\n";
    std::cout << a << "\n";

    return 0;
}