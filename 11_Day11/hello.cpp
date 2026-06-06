#include <iostream>

struct Calc
{

public:
    int add (int a, int b)
    {
        return a + b;
    }

    int sub(int a, int b)
    {
        return a - b;
    }

    void init(int a, int b)
    {
        std::cout << "parent init called \n";
        m_a = a;
        m_b = b;
    }

    void printAll() const
    {
        std::cout << m_a << " - " << m_b << "\n";
    }

protected:
    int m_a;
    int m_b;
};

struct ScientificCal : public Calc
{
    void init(int a, int b)
    {
        std::cout << "child init called \n";
        m_a = a;
        m_b = b;
    }
};


int main()
{
    // ScientificCal s;
    // std::cout << sizeof(s) << "\n";
    // s.init(100, 200);
    // std::cout << s.add(10, 20) << "\n";
    // s.printAll();

    ScientificCal* p = new ScientificCal;
    p->init(100, 200);
    p->printAll();
    delete p;

    return 0;
}