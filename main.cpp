#include <iostream>
#include <vector>

// Print the first n numbers of the Fibonacci sequence.
std::vector<long long> fibonacci(int n)
{
    std::vector<long long> result;
    result.reserve(n > 0 ? static_cast<size_t>(n) : 0);

    long long a = 0;
    long long b = 1;
    for (int i = 0; i < n; ++i)
    {
        result.push_back(a);
        const long long next = a + b;
        a = b;
        b = next;
    }
    return result;
}

int main()
{
    std::cout << "Hello from Visual Studio 2026 and Git!" << std::endl;

    const auto numbers = fibonacci(10);
    std::cout << "First 10 Fibonacci numbers:" << std::endl;
    for (size_t i = 0; i < numbers.size(); ++i)
    {
        std::cout << "  [" << i << "] = " << numbers[i] << std::endl;
    }

    return 0;
}
int main

