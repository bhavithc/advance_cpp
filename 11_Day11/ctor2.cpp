#include <iostream>

struct Calc
{
    virtual void foo()
    {
        std::cout << "parent foo\n";
    }
};

struct AbulCal : public Calc
{
    void foo()
    {
        std::cout << "Abul foo\n";
    }
};

struct ShriramCalc : public Calc
{
    void foo()
    {
        std::cout << "Shriram foo\n";
    }
};


enum class CalcType
{
    TypeAbul,
    TypeShriram,
};

Calc* getInstance(CalcType calcType)
{
    if (calcType == CalcType::TypeAbul) {
        return new AbulCal;
    } 

    return new ShriramCalc;
}

int main()
{
    Calc* d = getInstance(CalcType::TypeShriram);
    d->foo();

    std::cout << sizeof(*d) << "\n";
    delete d;

    return 0;
}