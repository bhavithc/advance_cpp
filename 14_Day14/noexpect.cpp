#include <iostream>

class Point
{
    Point(int x, int y) noexcept {
        // if (x == 0) {
        //     throw "zero not allowed";
        // }
    }
};

void foo(int x) noexcept
{
    std::cout << "inside foo\n";
    // throw 10;
}

int main()
{

    if (noexcept(foo(10))) {
        std::cout << "no exception \n";
    } else {
        std::cout << "exception expected \n";
    }


    try {
        foo(10);
    } catch (int x) {
        std::cout << "catch: " << x << "\n";
    }
    
    return 0;
}