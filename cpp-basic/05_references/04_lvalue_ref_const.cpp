#include <iostream>

int main ()
{

    const double& r1 { 5 };
    
    std::cout << r1 << '\n';

    char c { 'a' };
    const int& r2 { c };
    
    double x { 3 };
    const double& r3 { x };
    const int& r4 { x };

    std::cout << r2 << '\n';
    std::cout << r3 << '\n';

    x = 4;
    std::cout << r3 << '\n';
    std::cout << r4 << '\n';

    return 0;
}