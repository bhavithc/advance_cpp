#include <iostream>

struct Calc
{
    Calc()
    {
        std::cout << "Parent default ctro\n";
    }

    virtual ~Calc()
    {
        std::cout << "Parent dctor\n";
    }

    Calc(int a, int b)
    {
        std::cout << "Parent Param ctor\n";
        m_a = a;
        m_b = b;
    }

    void printAll()
    {
        std::cout << m_a << ", " << m_b;
    }

    void foo()
    {
        std::cout << "parent inside foo\n";
    }

private:
    int m_a;
    int m_b;
};

struct DerivedCal : public Calc
{
    DerivedCal()
    {
        std::cout << "Derived default ctro\n";
        p = new int;
    }

    DerivedCal(int a, int b)
        : Calc(a, b)
    {
        std::cout << "Derived param ctor\n";
        p = new int;
    }

    ~DerivedCal()
    {
        std::cout << "Derived dtor\n";
        delete p;
    }

    void bar()
    {
        std::cout << "derived inside bar\n";
    }

private:
    int* p;
};


int main()
{
    Calc* p = new DerivedCal(10, 20);

    delete p;

    // std::cout << sizeof(d) << "\n";
    // d.foo();
    // d.bar();

    // Calc* p = &d;
    // p->foo();
    // p->bar();

    // Calc c;

    // DerivedCal* p = &c;


    // Calc* d = new DerivedCal;
    // d->foo();
    // // d->bar();

    // delete d;

    return 0;
}