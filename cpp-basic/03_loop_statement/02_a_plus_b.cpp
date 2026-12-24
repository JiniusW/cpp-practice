#include <iostream>

int main() {
    int n;
    std::cin >> n;
    while (n > 0) {
        int a,b;
        std::cin >> a >> b;
        std::cout << a + b << std::endl;
        n--;
    }
}