#include <iostream>

int getValueFromUser()                  // function type should be same with return type
{
    std::cout << "Enter an integer: ";
    int input{};
    std::cin >> input; 
    return input;
}

int main() 
{
    int x{getValueFromUser()};        // main need variable and it need to initialize
    int y{getValueFromUser()};

    std::cout << x << " + " << y << " = " << x + y << '\n';

    return 0;
}