#include <iostream>

namespace Utils 
{

int value = 0;

namespace Print
{
    void print(const std::string& msg)
    {
        std::cout << msg << "\n";
    }

} // namespace Print

namespace Calculation
{
    int add (int a, int b)
    {
        return a + b;
    }
} // namespace Calculation

} // namespace Utils 

namespace Calc
{

struct Calculator 
{
    static int add(int a, int b)
    {
        return a + b;
    }
};

} //namespace Calc


using namespace Utils;
using namespace Utils::Print;
using namespace Utils::Calculation;

namespace com
{
    namespace abul 
    {
        namespace Calc 
        {
            namespace scientific
            {

            }

            namespace normal
            {

            }
        }

    }
}

using namespace com::abul;
using namespace com::abul::Calc;

// Flipkart
// - header
//  - Login (UserManagement)
//      - myPorifle 
//  - Cart

int main()
{
    value = 10;
    print("Hello");
    Calculation::add(10, 20);

    // Calc::Calculator::add(10, 20);
    // c.add(10, 20);

    return 0;
}