#include <iostream>


int main() 
{
    auto v1 { 12 / 4 };
    auto v2 { 12.0 / 4 };

    std::cout << v2 - v1 << '\n';
    return 0;
}