#include <iostream>

void printAddress(int x, int& y)
{
    std::cout << "The address of the value parameter is: " << &x << '\n';
    std::cout << "The address of the reference parameter is: " << &y << '\n';
}

void increase(int x, int& y)
{
    std::cout << "The increment of the value parameter is: " << ++x << '\n';
    std::cout << "The increment of the reference parameter is: " << ++y << '\n';

}


int main()
{
    int x { 5 };
    int y { 6 };
    std::cout << "The address of x is: " << &x << '\n';
    printAddress(x, x);

    increase(x, y);

    std::cout << "The value of x is: " << x << '\n';
    std::cout << "The value of y is: " << y << '\n';

    return 0;
}