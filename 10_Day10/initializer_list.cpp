#include <iostream>

struct Point
{
    Point()
    {
        std::cout << "Default Point ctor\n";
    }

    Point(int x, int y)
    {
        std::cout << "Param Point Ctor\n";
        std::cout << x << "," << y << "\n";
    }

    void operator=(const Point& point)
    {
        std::cout << "oeprator = \n";
    }
};

struct Employee 
{
    Employee(int x, int y)
        : m_name("Bhavith")
        , m_age(35)
        , m_p(x, y)
    {
        // m_p = Point(10, 20);
        std::cout << "Employee Ctor\n";
    }

    void print() const
    {
        std::cout << "name: "  << m_name << "\n";
        std::cout << "age: " << m_age << "\n";        
    }

    std::string m_name;
    int m_age;
    Point m_p;
};

int main()
{
    Employee e(10, 20);
    // e.print();
    return 0;
}