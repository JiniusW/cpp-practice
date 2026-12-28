#include <chrono>
#include <iostream>
#include <vector>

long long sum_value(std::vector<int> v)
{
    long long sum {0};
    for(int i { 0 } ; i < v.size() ; ++i)
    {
        sum += v[i];
    }
    return sum;
}

long long sum_ref(const std::vector<int>& v)
{
    long long sum {0};
    for(int i { 0 } ; i < v.size() ; ++i)
    {
        sum += v[i];
    }
    return sum;
}

int main()
{
    std::vector<int> v(10'000'000, 1);
    long long total = 0;

    auto start = std::chrono::steady_clock::now();

    int n {100};
    while (--n >= 0)
    {
        total += sum_value(v);
    }
    auto end = std::chrono::steady_clock::now();
    std::cout << "value: "
              << std::chrono::duration<double>(end - start).count() << "초\n";

    
    start = std::chrono::steady_clock::now();
    int m {100};
    while (--m >= 0)
    {
        total += sum_ref(v);
    }
    end = std::chrono::steady_clock::now();
    std::cout << "ref: "
              << std::chrono::duration<double>(end - start).count() << "초\n";

    std::cout << "total: " << total << '\n';
}