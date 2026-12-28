#include <iostream>

int getValueFromUser()                  // function type should be same with return type
{
    std::cout << "Enter an integer: ";
    int input{};
    std::cin >> input; 

    return input;
}

int doubleNum(int x)
{
    return 2 * x;
}

void printDouble(int n) // parameter n
{
    std::cout << n << " double is: " << doubleNum(n) << '\n';
}


int main() 
{
    printDouble(getValueFromUser());    // using return type as arguments

    return 0;   
}