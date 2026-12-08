// First n Fibonacci numbers: each term is the sum of the previous two.
#include <iostream>

int main() {
    const int n = 15;
    long long a = 0, b = 1;
    for (int i = 0; i < n; ++i) {
        std::cout << a << ' ';
        long long next = a + b;
        a = b;
        b = next;
    }
    std::cout << '\n';
    return 0;
}
