#include <iostream>

#define MAX_NR_OF_ITEMS 1

struct Point
{
    Point()
    {
        x = 10;
        y = 20;
        std::cout << "Point Ctor\n";
    }

    Point(const Point& p)
    {
        std::cout << "Point copy ctor\n";
        x = p.x;
        y = p.y;
    }

    ~Point()
    {
        std::cout << "Point Dtor\n";
    }


    void print() const 
    {
        std::cout << x << ", " << y << "\n";
    }

    int x, y;
};

class Array
{
public:
    // Array() { std::cout << "Array ctor\n";}
    // ~Array() { std::cout << "Array Dtor\n";}
    Array()
    {
        for (int i = 0; i < MAX_NR_OF_ITEMS; i++) {
            std::cout << "start index: " << i << "\n";
            // Point p;
            m_a[i] = Point(); 
            std::cout << "end index: " << i << "\n";
        }
    }

    void print()
    {
        std::cout << "print start \n";
        for (const Point& a : m_a) {
            a.print();
        }
        std::cout << "print end \n";
    }

    const Point& operator[](int index)
    {
        return m_a[index];
    }

private:
    // Point p;
    Point m_a[MAX_NR_OF_ITEMS];
};

int main()
{

    const Point* p = nullptr;

    {
        Array a;
        std::cout << "-----\n";
        // a[0].print();
        p = &a[0];
        std::cout << "-----\n";
    }

    p->print();
    // a.print();

    return 0;
}