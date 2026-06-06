#include <iostream>


struct ChitFund 
{
    virtual double money(double d) = 0;

    double donate(double d)
    {
        std::cout << "P donate\n";
        return d - (d * 0.01);
    }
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

int main()
{
    ChitFund* p = new RitikChit;
    p->money(100);
    return 0;
}
