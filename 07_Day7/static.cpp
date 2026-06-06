#include <iostream>

struct Point 
{
public:
    void setPoint(int x, int y, int option = 0)
    {
        this->m_x = x;
        m_y = y;
        m_optional = option;
    }

    static void setOptional(int optionValue)
    {
        m_optional = optionValue;
        // this->m_x = m_optional; // a nonstatic member reference must be relative to a specific object
        // this->m_y = m_optional; // 'this' may only be used inside a nonstatic member function
    }

    static int getOptional()
    {
        return m_optional;
    }
    
private:
    inline static int m_optional = 0; // declartion + // defintion
    int m_x; // State, local variable to struct, member variable 
    int m_y; // declaration
};


// static void Point::setOptional(int optionValue);
// void Point::setPoint(Point* const this, int x, int y, int option = 0)

// int Point::m_optional;

int main()
{
    Point p1; // m_x, m_y, shared m_cnt
    Point p2; // m_x, m_y, shared m_cnt
    p2.setPoint(100, 200); // Point::setPoint(&p2, 100, 200)
    p1.setPoint(10, 20);   // Point::setPoint(&p1, 10, 20)

    // p1.m_optional = 10; //Point::m_cnt = 10;
    // p2.m_optional = 20; //Point::m_cnt = 10;

    p1.setOptional(10); //Point::setOptional(10);
    Point::setOptional(20);

    std::cout << p2.getOptional() << "\n";

    return 0;
}