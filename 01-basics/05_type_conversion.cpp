// Implicit conversions, narrowing, and explicit casts.
#include <iostream>

int main() {
    int whole = 7;
    double result = whole / 2;                         // int division happens first: 3
    double better = static_cast<double>(whole) / 2;    // 3.5
    std::cout << "7 / 2 stored in double: " << result << '\n';
    std::cout << "static_cast<double>(7) / 2: " << better << '\n';

    double price = 99.99;
    int truncated = static_cast<int>(price);           // fractional part is dropped
    std::cout << "99.99 as int: " << truncated << '\n';

    char letter = 'A';
    std::cout << "'A' as int: " << static_cast<int>(letter) << '\n';
    std::cout << "66 as char: " << static_cast<char>(66) << '\n';

    // Brace initialisation refuses narrowing conversions at compile time:
    // int n{price};   // error: narrowing conversion from double to int
    int n{static_cast<int>(price)};
    std::cout << "brace-initialised n: " << n << '\n';

    unsigned int u = 1;
    int negative = -1;
    // Mixing signed and unsigned converts -1 to a huge unsigned value.
    std::cout << std::boolalpha << "-1 < 1u is " << (static_cast<unsigned>(negative) < u) << '\n';
    return 0;
}
