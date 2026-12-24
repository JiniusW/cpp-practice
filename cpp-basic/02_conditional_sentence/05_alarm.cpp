#include <iostream>

int main() {
    int H,M;
    std::cin >> H >> M;

    if (M >= 45) {
        std::cout << H << " " << M-45 << std::endl;
    } else {
        if (H == 0) {
            std::cout << 23 << " " << M+15 << std::endl;
        } else {
            std::cout << H-1 << " " << M+15 << std::endl;
        }
        
    }
}