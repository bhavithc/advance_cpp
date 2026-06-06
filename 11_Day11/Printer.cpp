#include <iostream>

struct IPrinter
{
    virtual void print() = 0;
    virtual void fax() = 0;
    virtual void scan() = 0;
};

struct LowBudgetPinter : public IPrinter
{
    void print(){std::cout << "Print \n";}
    void fax(){std::cout << "Unsupported \n";}
    void scan() {std::cout << "Unsupported \n";}
};

struct MedBudgetPinter : public IPrinter
{
    void print() override {std::cout << "Print \n";}
    void scan() override {std::cout << "Scan \n";}
    void fax() override {std::cout << "Unsupported \n";}
};

struct LuxuryBudgetPinter : public IPrinter
{
    void print(){std::cout << "Print \n";}
    void fax(){std::cout << "Fax \n";}
    void scan() {std::cout << "Scan \n";}
};


int main()
{
    IPrinter* p = new MedBudgetPinter;
    p->print();
    p->fax();
    p->scan();

    delete p;

    return 0;
}
