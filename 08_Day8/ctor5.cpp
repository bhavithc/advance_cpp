#include <iostream>

struct Point
{

    Point()
    {
        std::cout << "Default ctor\n";
        m_px = new int;
        m_py = new int;
    }

    Point(int x, int y)
    {
        std::cout << "Paremeterized ctor\n";
        m_px = new int;
        m_py = new int;

        *m_px = x;
        *m_py = y;
    }

    Point(const Point& other)
    {
        std::cout << "Copy ctor\n";
        m_px = new int;
        m_py = new int;
        if (other.m_px && other.m_py) {
            *m_px = *other.m_px;
            *m_py = *other.m_py;
        }
    }


    void operator=(const Point& other)
    {
        std::cout << "Operator =\n";
        if (other.m_px && other.m_py) {
            *m_px = *other.m_px;
            *m_py = *other.m_py;
        }        
    }


    ~Point()
    {
        delete m_px;
        m_px = nullptr;
        delete m_py;
        m_py = nullptr;
    }

    int* m_px = nullptr;
    int* m_py = nullptr;
};


int main()
{
    Point p1(10, 20); // Par 
    Point p2(p1); // Copy either use Point p2(p1) or Point p2 = p1, both are same

    Point p3(20, 20); // Par
    p3 = p1; // assi =

    return 0;
}