#include <iostream>
#include <stdint.h>

uint64_t nr;
// 0 -- 4: 5 -- 12:

bool divide(int a, int b, int& result)
{
    if (b == 0) {
        return false;
    }

    result = a / b;
    return true;
}

int divide2(int a, int b)
{
    if (b == 0) {
        throw "Divide by zero received";
    }

    return a / b;
}


void foo()
{
    std::cout << "inside foo \n";
    throw 12;
    // throw "Hello exception";
}

void bar()
{
    std::cout << "Inside bar \n";
    try {
        foo();
    } catch (std::string msg) { // X
        std::cout << "bar: catch std::string: " << msg << "\n";
    }
    std::cout << "end bar\n";
}

void soo()
{
    std::cout << "inside soo\n";
    try {
        bar();
    } catch (const char* msg) {
        std::cout << "soo: catch const char*: " << msg << "\n";
    }

    std::cout << "end soo\n";
}

int main()
{
    std::cout << "inside main\n";
    try {
        try {
            soo();
            std::cout << "after soo called \n";
        } catch (int x) {
            std::cout << "main: catch int: " << x << "\n";
            throw;
        }
    } catch (...) {
        std::cout << "universal \n";
        // std::cout << x << "\n";
    }


    // try {
    //     // divide2(10, 0);
    //     throw 12.2;
    // } catch (int x) {
    //     std::cout << x << "\n";
    // } catch (float x) {
    //     std::cout << "float: " << x << "\n";
    // } catch (double& x) {
    //     std::cout << &x << "\n";
    //     std::cout << "double: " <<  x << "\n";
    // }

    // double& s = 10.2;


    return 0;
}