// Arithmetic, relational, logical, bitwise and compound assignment operators.
#include <iostream>

int main() {
    int a = 17, b = 5;

    std::cout << "a + b = " << a + b << '\n';
    std::cout << "a - b = " << a - b << '\n';
    std::cout << "a * b = " << a * b << '\n';
    std::cout << "a / b = " << a / b << "   (integer division truncates)\n";
    std::cout << "a % b = " << a % b << '\n';
    std::cout << "a / 5.0 = " << a / 5.0 << '\n';

    std::cout << std::boolalpha;
    std::cout << "a > b  = " << (a > b) << '\n';
    std::cout << "a == b = " << (a == b) << '\n';
    std::cout << "(a > 10 && b > 10) = " << (a > 10 && b > 10) << '\n';
    std::cout << "(a > 10 || b > 10) = " << (a > 10 || b > 10) << '\n';
    std::cout << "!(a > b) = " << !(a > b) << '\n';

    // 17 = 10001, 5 = 00101
    std::cout << "a & b  = " << (a & b) << '\n';
    std::cout << "a | b  = " << (a | b) << '\n';
    std::cout << "a ^ b  = " << (a ^ b) << '\n';
    std::cout << "a << 1 = " << (a << 1) << '\n';
    std::cout << "a >> 1 = " << (a >> 1) << '\n';

    int x = 10;
    x += 5;  // 15
    x *= 2;  // 30
    x -= 4;  // 26
    std::cout << "x after compound assignments = " << x << '\n';

    int i = 5;
    int pre = ++i;   // i becomes 6, then pre = 6
    int post = i++;  // post = 6, then i becomes 7
    std::cout << "pre = " << pre << ", post = " << post << ", i = " << i << '\n';
    return 0;
}
