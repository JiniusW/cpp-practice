#include <iostream>

int main() {
    int a;
    std::cin >> a;

    int n = 9;
    while (n > 0) {
        std::cout << a << " * " << (10 - n) << " = " << a * (10 - n) << std::endl;
        n--;
    }
}