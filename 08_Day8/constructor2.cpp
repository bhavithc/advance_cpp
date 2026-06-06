#include <iostream>

struct Point 
{
    explicit Point(int x)
    {
        std::cout << "Parm Ctor\n";
        m_x = x;
    }

    Point(const Point& other)
    {
        std::cout << "Copy ctor \n";
        // std::cout << "0x" << &other << "\n";
        this->m_x = other.m_x;
    }

    int m_x;
};

int main()
{
    Point p1 (20);
    std::cout << "p1: 0x" << &p1 << "\n";
    Point p2 = p1;
    std::cout << "p2: 0x" << &p2 << "\n";
    std::cout << p1.m_x << "\n";
    std::cout << p2.m_x << "\n";
    return 0;
}