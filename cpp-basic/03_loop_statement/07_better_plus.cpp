#include <iostream>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    int caseNum = 1;

    std::cin >> t;
    while (t > 0) {
        int a,b;
        std::cin >> a >> b;
        std::cout << "Case #" << caseNum << ": " << a << " + " << b << " = " << a + b << '\n';
        t--; caseNum++;
    }
}