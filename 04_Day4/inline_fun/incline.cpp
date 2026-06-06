#include <iostream>

inline int add(int a, int b)
{
    return a + b;
}

int main()
{
    std::cout << "sum of 20 and 20 is: " << add(20, 20) << "\n";
    return 0;
}
