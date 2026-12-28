#include <iostream>

void foo(int a, int& b, const std::string& c)
{
    
}

int main()
{
    int x { 5 };
    const std::string s {"Hello"};

    foo(5, x, s);
    return 0;
}