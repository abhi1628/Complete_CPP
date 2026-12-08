// Swap two numbers without a third variable.
//
// The earlier version used a = (a * b) / (b = a). That reads and writes b in
// the same expression without sequencing, which is undefined behaviour, and it
// also breaks when either value is 0. Addition/subtraction and XOR are the two
// usual tricks; in real code just call std::swap(a, b).
#include <iostream>
#include <utility>

int main() {
    int a = 5, b = 6;
    std::cout << "The original values are a = " << a << " and b = " << b << '\n';

    a = a + b;  // 11
    b = a - b;  // 5
    a = a - b;  // 6
    std::cout << "After +/- swap:  a = " << a << " and b = " << b << '\n';

    a ^= b;
    b ^= a;
    a ^= b;
    std::cout << "After XOR swap:  a = " << a << " and b = " << b << '\n';

    std::swap(a, b);
    std::cout << "After std::swap: a = " << a << " and b = " << b << '\n';
    return 0;
}
