#include <iostream>

struct Point
{
    Point()
    {
        std::cout << "Point()\n";
    }

    ~Point()
    {
        std::cout << "~Point()\n";
    }
};


int main()
{
    std::cout << "inside main\n";

    {
        Point p;
    }


    {
        Point* p1  = new Point;
        std::cout << sizeof(Point) << "\n";
        delete p1; // Dtor
    }

    std::cout << "exiting from main\n";
    return 0;
}