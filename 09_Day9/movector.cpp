#include <iostream>

#include <vector>

struct A
{
    A()
    {
        std::cout << "Default ctor\n";
        ptr = new int;
        *ptr = 10;
    }
    
    ~A()
    {
        std::cout << "Default dtor\n";
        if (ptr) {
            std::cout << "freeing the memory\n";
            delete ptr;
        } else {
            std::cout << "Already freed\n";
        }
        ptr = nullptr;
    }

    A(const A& other)
    {
        std::cout << "Copy ctor\n";
        ptr = new int;

        if (other.ptr) {
            *ptr = *other.ptr;
        }
    }

    A(A&& other)
    {
        std::cout << "Move ctor\n";
        ptr = other.ptr;
        other.ptr = nullptr;
    }   

    void operator=(A&& other)
    {
        std::cout << "Operator = move \n";
        ptr = other.ptr; 
        other.ptr = nullptr;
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

void foo(const int&& a)
{
    std::cout << "&a: " << &a << "\n";
    std::cout << a << "\n";
}


A bar()
{
    return A();
}


int main()
{

    // A a = bar();

    std::vector<A> vec;
    for (int i = 0; i < 1; i++) {
        A a;
        vec.emplace_back(std::move(a));
        // std::cout << "0x" << a.ptr << "\n";
    }

    // A a{};

    // A a1;
    // A a2 = a1;
    // A a3 {A()};


    // int tmp = 10;
    // // std::cout << "&tmp: " << &tmp << "\n";
    // foo(10); // int& a = 10;

    // A a = A();

    // int&& b = 100;
    // b = 200;
    // std::cout << "b : " << b << "\n";

    return 0;
}