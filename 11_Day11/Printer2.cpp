#include <iostream>

struct IPrintable
{
    virtual void print() = 0;
};

struct IScannable
{
    virtual void scan() = 0;
};

struct IFaxable
{
    virtual void fax() = 0;
};

struct LowBudgetPinter : public IPrintable
{
    void print() override {std::cout << "Print \n";}
};

struct MedBudgetPinter : public IPrintable, IScannable
{
    void print() override {std::cout << "Print \n";}
    void scan() override {std::cout << "Scan \n";}
};

struct LuxuryBudgetPinter : public IPrintable, IScannable, IFaxable
{
    void print()override {std::cout << "Print \n";}
    void fax() override {std::cout << "Fax \n";}
    void scan() override {std::cout << "Scan \n";}
};


int main()
{
    LuxuryBudgetPinter* p = new LuxuryBudgetPinter;
    p->print();
    p->fax();
    p->scan();

    delete p;

    return 0;
}
