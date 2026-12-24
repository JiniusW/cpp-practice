#include <iostream>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    while(1) {
        int a,b;
        std::cin >> a >> b;
        if(a == 0 && b == 0) {
            break;
        } else {
            std::cout << a + b << '\n';
        }
    }
    return 0;
}