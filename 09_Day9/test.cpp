#include <iostream>

struct Test 
{
    Test()
    {
        std::cout << "Test()\n";
    }

    ~Test()
    {
        std::cout << "~Test()\n";
    }
};

Test t;

int main()
{
    std::cout << "inside main\n";
    return 0;
}