#include <iostream>

struct Point 
{
    int x = 10;  // Point::x
    // int y;

    void foo()
    {

    }
private:
    struct Test 
    {
        int a = 20; //Point::Test::a
        int b = 30; //Point::Test::b
    };

    Test t;
};

Point p1(int a)
{
    std::cout << "inside p1\n";
    return Point();
}

int main()
{
    Point p;

    std::cout << "hello \n";

    // Point t;

    // Point arr[2] = {
    //         {10, {20, 30}}, 
    //         {100, {200, 300}}
    //     };
    // Point* p = arr;
    // p++; // sizeof(Point)

    // std::cout << p->x << "," << p->t.a << ", " << p->t.b << "\n";
    // std::cout << sizeof(arr) << "\n";
    // int add(int, int);
    // int x {100};
    // std::cout << x << "\n";
    
    // Point p1 {10};
    // std::cout << p1.x << " \n";



    return 0;
}