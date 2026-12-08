// Convert decimal to binary by repeated division by 2.
// The remainders come out least significant first, so they are printed in reverse.
#include <bitset>
#include <iostream>

int main() {
    int n = 0;
    std::cout << "Enter a decimal no: ";
    std::cin >> n;

    if (n == 0) {
        std::cout << "The binary equivalent of 0 is 0\n";
        return 0;
    }
    int bits[32];
    int count = 0, value = n;
    while (value > 0) {
        bits[count++] = value % 2;
        value /= 2;
    }
    std::cout << "The binary equivalent of " << n << " is ";
    for (int i = count - 1; i >= 0; --i)
        std::cout << bits[i];
    std::cout << '\n';

    // The standard library can do the same with a fixed width.
    std::cout << "std::bitset<16>: " << std::bitset<16>(n) << '\n';
    return 0;
}
