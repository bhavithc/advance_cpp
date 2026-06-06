
#include <iostream>

struct Point 
{
    Point()
    {
        std::cout << "Default ctor\n";
        ptr = new int(10);
        // std::cout << "0x" << ptr << "\n";
    }

    Point(const Point& other)
    {
        std::cout << "Copy ctor\n";
        ptr = new int;
        if (other.ptr) {
            *ptr = *other.ptr;
        }
    }

    void operator=(const Point& other)
    {
        std::cout << "Operator = \n";
        if (ptr && other.ptr) {
            *ptr = *other.ptr;
        }
    }

    int* ptr;
};

int main()
{
    Point p1;
    std::cout << "0x" << p1.ptr << "->" <<  *p1.ptr << "\n";

    Point p2 = p1;
    std::cout << "0x" << p2.ptr << "->" <<  *p2.ptr << "\n";

    // Point p1; // 0x1 
    // Point p2; // 0x2
 
    // p2 = p1;

    std::cout << "0x" << p1.ptr << "->" <<  *p1.ptr << "\n";
    std::cout << "0x" << p2.ptr << "->" <<  *p2.ptr << "\n";


    delete p1.ptr;
    delete p2.ptr;

    return 0;
}