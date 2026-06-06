#include <iostream>

struct Point 
{
    Point()
    {
        std::cout << "Default ctor \n";
    }

    Point(const Point& p)
    {
        std::cout << "Copy ctor \n";
        m_x = p.m_x;
    }

    void operator=(const Point& p)
    {
        std::cout << "Operator = \n";
        m_x = p.m_x;
    }

    int m_x;
};

int main()
{
    Point p1;
    p1.m_x = 10;

    Point p2;
    p2 = p1;

    
    std::cout << p2.m_x << "\n";
    
    return 0;
}