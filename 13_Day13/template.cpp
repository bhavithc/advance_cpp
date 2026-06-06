#include <iostream>

// int add (int a, int b)
// {
//     std::cout << "int type add \n";
//     return a + b;
// }

// double add (double a, double b)
// {
//     std::cout << "float type double \n";
//     return a + b;
// }

// template <typename Abul, typename Sri>
// Abul add(Abul a, Sri b)
// {
//     return std::atoi(&a) + std::atoi(&b);
// }


int main()
{
    // double c = add<double, int>(10.23, 20);

    char* z = "3";
    char* y = "4";
    
    int s =  atoi(z);
    int t =  atoi(y);

    std::cout << s << ":" << t << "\n";
    // std::cout << "3 + 4 " <<    << "\n";
    // int w = add<char, char>('3', '2');
    // std::cout <<  "char sum: " <<  w << "\n";
    
    // int d = add(10, 20);
    // std::cout << "float: sum of 10.1 and 20.2 is " << c << "\n";
    // std::cout << "int: sum of 10 and 20 is " << d << "\n";
    return 0;
}