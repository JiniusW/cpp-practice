#include <iostream>

int main() {
    int n;
    int sum = 0;
    std::cin >> n;
    while (n > 0) {
        sum += n;
        n--;
    }
    std::cout << sum << std::endl;
}