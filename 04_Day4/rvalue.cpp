#include <iostream>
#include <stdio.h>
#include <vector>

struct Point 
{
    Point(int x, int y)
        : m_x {x}, m_y {y}
    {
        std::cout << "parm ctor\n";
    }

    ~Point()
    {
        std::cout << "Dtor\n";
    }

    Point(const Point& p)
    {
        std::cout << "Copy ctor" << "\n";
    }

    Point(Point&& p)
    {
        std::cout << "Move ctor" << "\n";
    }

    int m_x {0};
    int m_y {0};
};


void print(std::string&& msg)
{
    std::cout << msg << "\n";
}


// int add(int a, int b)
// {
//     return a + b;
// }

int main()
{
    // std::vector<Point> vec {};

    print("Hello");

    // int a = 10;

    // Point p {10, 20};
    // Point p2 (Point{10, 20});

    // for (int i = 0; i < 1; i++) {
    //     std::cout << i << "---\n";
    //     vec.emplace_back(std::move(Point(10, 20)));
    // }

    // std::cout << "end\n";


    // int a = 10;
    // const int& b = 10; // const int x = 10; int& b = x;

    // printf("&a: %p\n", &a);
    // printf("&b: %p\n", &b);

    // int&& c = 100;
    // printf("&c: %p\n", &c);
    // printf("c: %d\n", c);
    // c = 200;
    // printf("&c: %p\n", &c);
    // printf("c: %d\n", c);

    return 0;
}