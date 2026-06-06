#include <iostream>

struct Calc
{

public:
    int add (int a, int b)
    {
        std::cout << "parent add \n";
        return a + b;
    }

    int sub(int a, int b)
    {
        std::cout << "parent sub \n";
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

private:
    int m_c;
};

struct DerivedCal : private Calc
{
    void init(int a, int b)
    {
        std::cout << "child init called \n";
        m_a = a;
        m_b = b;
        // m_c = a;
        sub(a, b);
    }

    int sub(int a, int b)
    {
        std::cout << "child sub \n";
        return a - b;
    }
};


int main()
{
    DerivedCal dc;
    dc.init(100, 200);
    return 0;
}