#include <iostream>

struct A
{
    A()
    {
        std::cout << "Default ctor\n";
        ptr = new int;
        *ptr = 10;
    }


    A(const A& other)
    {
        std::cout << "Copy ctor\n";
        ptr = new int;

        if (other.ptr) {
            *ptr = *other.ptr;
        }
    }

    ~A()
    {
        std::cout << "Default dtor\n";

        if (ptr) {
            delete ptr;
        }

        ptr = nullptr;
    }

    void operator=(const A& other)
    {
        std::cout << "Operator =\n";
        if (other.ptr && ptr) {
            *ptr = *other.ptr;
        }
    }

    void printPtr()
    {
        std::cout << "this: 0x" << this << "\n"
                  << "ptr:  0x" << ptr << "\n"
                  << "*ptr: " << *ptr << "\n";
        std::cout << "--------------------\n\n";
    }

    int* ptr = nullptr;
};

int main()
{

    A a1;
    a1.printPtr();
    A a2(a1); // Copy ctor


    *a1.ptr = 200;

    a2.printPtr();


    return 0;
}