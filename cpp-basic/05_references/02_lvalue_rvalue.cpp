#include <iostream>
#include <string>

template <typename T>
constexpr bool is_lvalue(T&)
{
    return true;
}

template <typename T>
constexpr bool is_lvalue(T&&)
{
    return false;
}

#define PRINTVCAT(expr) { std::cout << #expr << " is an " << (is_lvalue(expr) ? "lvalue\n" : "rvalue\n");}

int getint() { return 5; }

int main() 
{
    PRINTVCAT(5);        // rvalue
    PRINTVCAT(getint()); // rvalue
    int x { 5 };
    PRINTVCAT(x);        // lvalue
    PRINTVCAT(std::string {"Hello"}); // rvalue
    PRINTVCAT("Hello");  // lvalue
    PRINTVCAT(++x);      // lvalue
    PRINTVCAT(x++);      // rvalue
}
