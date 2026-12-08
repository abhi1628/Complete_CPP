// Converting between strings and numbers.
#include <iostream>
#include <sstream>
#include <stdexcept>
#include <string>

int main() {
    int n = std::stoi("2024");
    double d = std::stod("3.75");
    long long big = std::stoll("9000000000");
    int hex = std::stoi("ff", nullptr, 16);
    std::cout << n + 1 << ' ' << d * 2 << ' ' << big << ' ' << hex << '\n';

    std::string s = std::to_string(42) + " and " + std::to_string(2.5);
    std::cout << s << '\n';

    // stoi throws on bad input; it also stops at the first non-digit.
    try {
        std::cout << "stoi(\"12abc\") = " << std::stoi("12abc") << '\n';
        int bad = std::stoi("abc");
        std::cout << bad << '\n';   // never reached
    } catch (const std::invalid_argument&) {
        std::cout << "invalid_argument from stoi(\"abc\")\n";
    }

    // stringstream works in both directions and handles several values at once.
    std::stringstream ss("10 20 30");
    int a, b, c;
    ss >> a >> b >> c;
    std::cout << "sum from stringstream = " << a + b + c << '\n';

    std::ostringstream out;
    out << "x=" << 5 << ", y=" << 7.5;
    std::cout << out.str() << '\n';

    // Single characters and digits.
    char ch = '9';
    int digit = ch - '0';
    char back = static_cast<char>('0' + 4);
    std::cout << "digit " << digit << ", char " << back << ", as string " << std::string(1, back) << '\n';
    return 0;
}
