#include <iostream>

int main() {
    int h,m;
    int t;

    std::cin >> h >> m;
    std::cin >> t;

    if ((m + t) < 60) {
        std::cout << h << " " << m + t << std::endl;
    } else {
        if ((h + ((m + t) / 60)) >= 24) {
            std::cout << (h + (m + t) / 60) - 24 << " " << (m + t) % 60 << std::endl; 
        } else {
            std::cout << (h + (m + t) / 60) << " " << (m + t) % 60 << std::endl;
        }
    }
}