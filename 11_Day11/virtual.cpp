#include <iostream>

struct ChitFund 
{
    virtual double money(double d)
    {
        std::cout << "P money\n";
        return d + (d * 0.01);
    }

    double donate(double d)
    {
        std::cout << "P donate\n";
        return d - (d * 0.01);
    }

    // vptr -> vtbl (virtual table)
};

struct RitikChit : public ChitFund
{
    double money(double d)
    {
        std::cout << "R money\n";
        return d + (d * 0.10);
    }

    double donate(double d)
    {
        std::cout << "R donate\n";
        return d - (d * 0.10);
    }
};


struct ShriramChit : public ChitFund
{
    double money(double d)
    {
        return d + (d * 0.30);
    }

};

int main()
{
    ChitFund* p = new RitikChit;

    std::cout << sizeof(*p) << "\n";
    std::cout << p->money(100.0) << "\n";
    std::cout << p->donate(1000) << "\n";
    delete p;

    return 0;
}

/**
 * 
 * 
 * vtable for 'ChitFund' @ 0xaaaaaaabfd10 (subobject @ 0xaaaaaaad32b0):
[0]: 0xaaaaaaaa0c9c <ShriramChit::money(double)>
[1]: 0xaaaaaaaa0c70 <ChitFund::donate(double)>


vtable for 'ChitFund' @ 0xaaaaaaabfd10 (subobject @ 0xaaaaaaad32b0):
[0]: 0xaaaaaaaa0c9c <RitikChit::money(double)>
[1]: 0xaaaaaaaa0cc8 <RitikChit::donate(double)>
 */