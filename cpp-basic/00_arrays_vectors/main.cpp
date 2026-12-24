#include <iostream>
#include <vector>

int main(){
    std::cout << "01_arrays_vectors" << '\n';
    //Value initialization (uses default constructor)
    std::vector<int> primes{2, 3, 5, 7, 11};
    std::vector vowels{'a', 'i', 'u', 'e', 'o'};

    std::cout << "An int is " << sizeof(int) << " bites\n";
    std::cout << &(primes[0]) << '\n';
    std::cout << &(primes[1]) << '\n';
    std::cout << &(primes[2]) << '\n';

    return 0;
}