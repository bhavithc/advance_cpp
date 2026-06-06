#include <iostream>

class Point 
{
public:
    Point(int x, int y)
        : m_y {y}
        , m_x {x}
    {

    }

    void operator++()
    {
        ++m_x;
        ++m_y;
    }

    void operator++(int)
    {
        m_x++;
        m_y++;
    }

    void print()
    {
        std::cout << "x: " << m_x << ", y: " << m_y << "\n";
    }

private:
    int m_y {0};
    int m_x {0};
};


// Unary  - It works with single entity
// Binary - It needs two objects or entity

int main()
{
    int a = 10;
    int b = 20;
    int c = a + b;

    std::cout << ++a << "\n";

    Point p1(10, 20);
    Point p2(20, 30);



    p1.print();
    // ++p1; // p1.operator++(); // operator++(&p1);
    p1++;
    p1.print();


    return 0;

}