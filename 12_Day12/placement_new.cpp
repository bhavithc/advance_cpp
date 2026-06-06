#include <iostream>

struct Point
{
    Point()
    {
        x = 10;
        y = 20;
        std::cout << "Ctor\n";
    }
    
    ~Point()
    {
        std::cout << "Dtor\n";
    }

    friend std::ostream& operator<< (std::ostream& os, const Point& p) {
        std::cout << p.x << ": " << p.y;
        return os;
    }

    void operator=(const Point& other)
    {
        x = other.x;
        y = other.y;
    }

    Point operator+(const Point& other)
    {
        Point p;
        p.x = p.x + other.x;
        p.y = p.y + other.y;
        return p;
    }

    void print()
    {

    }

    int x;
    int y;
};



// 1. Why pointers are not shared betwee two process 
// 2. Shared memory - file backed
// 3. RAII - simple implementation of RAII

int main()
{
    // char buffer[sizeof(Point)];


    // Point* p = new(buffer) Point;
    // Point* other = (Point*) buffer;
    // std::cout << other->x << "\n";

    // p->~Point();

    Point p1;
    p1.print();
    Point p2;

    Point p3 = p1 + p2;

    p3 = p1; //p3.operator=(p1); // Point::operator=(&p3, p1);


    std::cout << p1 << "\n";

    return 0;
}
