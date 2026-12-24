#include <iostream>

int main() {
    std::cin.tie(nullptr);
    std::ios::sync_with_stdio(false);

    int t;
    std::cin >> t;
    while (t > 0) {
        int a,b;
        std::cin >> a >> b;
        std::cout << a + b << '\n';
        t--;
    }

}