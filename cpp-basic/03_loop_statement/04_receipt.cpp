#include <iostream>

int main() {
    int x, n;
    int sum = 0;
    std::cin >> x;
    std::cin >> n;
    
    while (n > 0) {
        int a, b;
        std::cin >> a >> b;
        sum += a * b;
        n--;
    }

    if (x == sum) {
        std::cout << "Yes" << std::endl;
    } else {
        std::cout << "No" << std::endl;
    }
}