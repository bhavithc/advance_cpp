#include <iostream>

// 1. You can add function inside struct in C++
// 2. You no need struct Point kind of declaring a variable, you can simply use Point p

struct Point 
{
    int x;
    int y;

    void print();
    void foo()
    {
        std::cout << "foo\n";   
    }
};

// void Point::print(Point* const this)
void Point::print()
{
    std::cout << "this: \t0x" << this << "\n";
    std::cout << "(" << this->x << "," << this->y << ")\n";
}

// void Point::print(Point* const this)
// void Point::foo()
// {
//     std::cout << "foo\n";
// }

int main()
{
    Point p1; // 
    p1.x = 10;
    p1.y = 20;
    std::cout << "&p1: \t0x" << &p1 << "\n";
    p1.print(); // Point::print(&p1); 

    // Point p2; // p2 
    // p2.x = 100;
    // p2.y = 200;
    // std::cout << "&p2: \t0x" << &p2 << "\n";
    // p2.print(); // Point::point(&p2);


    // p1.print(); // Point::point(&p1);

    // Point point; 
    // point.x = 10;
    // point.y = 20;
    // point.print();


    // Point p;
    // p.x = 10;
    // p.y = 20;

    // Point* ptr = nullptr;
    // ptr->foo(); // Point::foo(nullptr);



    int a;
    int b;
    a = 10;
    const int*  p = &a;
    // *p = 20;

    p = &b;

    printf("%d\n", *p);


    return 0;
}