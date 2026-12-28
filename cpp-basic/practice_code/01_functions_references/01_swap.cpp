#include <iostream>

void swap_value(int a, int b)
{
    std::cout << &a << '\n';
    std::cout << &b << '\n';

    int temp;
    temp = a;
    a = b;
    b = temp;
}

void swap_ref(int& a, int& b)
{
    std::cout << &a << '\n';
    std::cout << &b << '\n';

    int temp;
    temp = a;
    a = b;
    b = temp;    
}

int main()
{
    int x = 1, y = 2;
    
    std::cout << &x << '\n';
    std::cout << &y << '\n';

    swap_value(x, y);
    std::cout << x << '\n';
    std::cout << y << '\n';

    swap_ref(x, y);
    std::cout << x << '\n';
    std::cout << y << '\n';

    return 0;
}