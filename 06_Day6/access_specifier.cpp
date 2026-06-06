#include <iostream> 
#include <unistd.h>
#include <fstream>
#include <thread>
#include <stdio.h>


// private 
// public 
// protected

// private int a;
// public void show();

// public 
struct Point 
{
private:
    char a;
    int b;
    int c;
public:
    // void show();
};

// void Point::show(Point* const this)
// void Point::show()
// {
//     std::cout << "this: 0x" << this << "\n";
//     std::cout << x << ", " << y << "\n";
// }

int main()
{
    struct Point point;
    // point.a = 'A'; // 4
    // point.b = 10;  // 4
    // point.c = 20;  // 4

    printf("sizeof %ld\n", sizeof(point));

    // int* a = (int*)&point;
    // a = a + 2;
    // a++;
    // a++;
    // a++;
    // a++;

    // printf("%d\n", (char*)*a);

    // int* p = (int*)&point;
    // *p = 10;
    // p++;
    // p++;
    // *p = 20;

    // point.show();
    
    // point.x = 10; 
    // point.y = 20;

    // std::cout << point.x << ", " << point.y << "\n";

    // struct Point p2;
    // p2.x = 100; 
    // p2.y = 200;

    // std::cout << "&p2: 0x" << &p2 << "\n";
    // p2.show(); // Point::show(&p2)

    // std::ofstream off {"data.log", std::ofstream::app};

    // int i = 0;
    // while (1) {
    //     std::this_thread::sleep_for(std::chrono::milliseconds(10));
    //     off << (point.x + i) << "-" << (point.y + i) << "\n";
    //     std::cout << "data is written to a file \n";
    //     off.flush(); // 
    // }
    // off.close(); //

    

    return 0;
}