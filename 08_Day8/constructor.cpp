#include <iostream>

struct Point 
{
    // Point()
    // {
    //     std::cout << "Ctor called \n";
    //     m_x = 0;
    //     m_y = 0;
    // }

    Point(int x = 10)
    {
        std::cout << "Param ctor with single param \n";
        m_x = x;
    }

    Point(int x, int y)
    {
        std::cout << "Param ctor called \n";
        m_x = x;
        m_y = y;
    }

    // Point(int x, int y, int delta = 12)
    // {
    //     std::cout << "Param ctor with default value \n";
    //     m_x = x + delta;
    //     m_y = y + delta;
    // }

private:
    int m_x;
    int m_y;
};

int main()
{

    Point p;

    // Dont' do this, very danger

    // Point p1(); //int foo();
    // Point p1; // default ctor
    // Point p2(10, 20); // paremeteterized ctor

    return 0;
}