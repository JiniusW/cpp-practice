#include <iostream>
#include <string>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    std::string line(n, ' ');
    for(int i = 0; i < n; i++) {
        line[n - i - 1] = '*';
        std::cout << line << '\n';
    }
    return 0;
}

// int main() {
//     std::ios::sync_with_stdio(false);
//     std::cin.tie(nullptr);

//     int n;
//     std::cin >> n;
//     for(int i = 0; i < n; i++) {
//         for(int j = 0; j < (n-i-1); j++) {
//             std::cout << ' ';
//         }
//         for(int k = 0; k <= i; k++) {
//             std::cout << '*';
//         }
//         std::cout << '\n';
//     }
//     return 0;
// }

