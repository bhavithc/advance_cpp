#include <stdio.h>
#include <stdlib.h>
#include <iostream>


struct Point
{
    int x;
    char c;
    int y;


    void* operator new(std::size_t size)
    {
        std::cout << "Allocating memory of " << size << " bytes\n";
        void* p = malloc(size);
        std::cout << "allocated at 0x" << p << "\n";
        m_size += sizeof(Point);
        return p;
    }

    void operator delete(void* ptr)
    {
        std::cout << "Dellallocating the memory at 0x" << ptr << "\n";
        if (ptr) {
            free(ptr);
        }
        m_size -= sizeof(Point);
    }

    Point()
    {
        std::cout << "Ctor\n";
    }

    ~Point()
    {
        std::cout << "Dtor\n";
    }

    void init()
    {
        std::cout << "this: 0x" << this << "\n";
        x = 10;
        y = 20;
        c = 'A';
    }

    void show()
    {
        std::cout << x << ", " << y << ", " << c << "\n";
    }


    static size_t getAllocatedMemory()
    {
        return m_size;
    }

    static void checkMemLeak()
    {
        if (m_size == 0) {
            std::cout << "0 Errors no leak\n";
        } else  {
            std::cerr << "Error: Still " << m_size << " bytes are not free !\n";
        }
    }

    inline static size_t m_size = 0; 
};


int main()
{
    Point* p1 = new Point;
    std::cout << "1. allocated: " << Point::getAllocatedMemory() << "bytes \n";
    Point* p2 = new Point;
    std::cout << "2. allocated: " << Point::getAllocatedMemory() << "bytes \n";

    delete p1;
    std::cout << "3. allocated: " << Point::getAllocatedMemory() << "bytes \n";
    delete p2;
    std::cout << "4. allocated: " << Point::getAllocatedMemory() << "bytes \n";

    // Point p;

    Point::checkMemLeak();


    /*
    * ptr =(Point*)malloc(sizeof(Point));
    * Point();
    * return ptr;
    */

    // Point* ptr = new Point; 
    // std::cout << "ptr: 0x" << ptr << "\n";
    // // (*ptr).init();

    // ptr->init(); // Point::init(ptr);
    // ptr->show();

    // // free(ptr);
    // // ptr = nullptr;

    // delete ptr;
    // ptr = nullptr;

    // delete ptr;


    // Point* p = (Point*)malloc(sizeof(Point));
    
    // free(p);
    // p = NULL;

    // free(p);

    // printf("Hello world \n");

    return 0;
}