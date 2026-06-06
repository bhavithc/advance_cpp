#include <iostream>

// 1. It initialuze using declaration + initilization
// 2. It uses init list 
// 3. It uses constructor

// struct Foo {
//     Foo(const std::string& name)
//     {
//         m_name = name;
//     }

//     void name()
//     {
//         std::cout << "name: " << m_name << "\n";
//     }
//     std::string m_name;
// };

// struct Bar {
//     Bar(Foo* ptr)
//     {
//         m_ptr = ptr;
//     }

//     void name()
//     {
//         m_ptr->name();
//     }

//     Foo* m_ptr;
// };


struct Animal 
{
    Animal(int* a, int* b)
        : m_a {a}, m_b {m_a} 
    {

    }

    void print()
    {
        if (m_a) {
            std::cout << "a: " << *m_a;
        } else {
            std::cout << "a: " << "null ptr\n";
        }

        if (m_b) {
            std::cout << " b: " << *m_b;
        } else {
            std::cout << " b: " << "null ptr\n";
        }

        std::cout << "\n";
    }
    
    int* m_a = nullptr;
    int* m_b = nullptr;
};

int main()
{
    int* a = new int;
    int* b = new int;
    *a = 10;
    *b = 20;

    Animal animal(a, b);
    animal.print();

    delete a;
    delete b;

    return 0;
}