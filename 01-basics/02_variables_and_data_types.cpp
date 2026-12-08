// Fundamental types, their sizes on this machine, and their ranges.
#include <iostream>
#include <limits>

int main() {
    bool is_ready = true;
    char grade = 'A';
    int count = 42;
    long long big = 9'000'000'000LL;   // digit separators are C++14
    float ratio = 0.75f;
    double pi = 3.141592653589793;
    auto inferred = 10u;               // auto deduces unsigned int

    std::cout << "bool       " << is_ready << "  (" << sizeof(bool) << " byte)\n";
    std::cout << "char       " << grade << "  (" << sizeof(char) << " byte)\n";
    std::cout << "int        " << count << "  (" << sizeof(int) << " bytes)\n";
    std::cout << "long long  " << big << "  (" << sizeof(long long) << " bytes)\n";
    std::cout << "float      " << ratio << "  (" << sizeof(float) << " bytes)\n";
    std::cout << "double     " << pi << "  (" << sizeof(double) << " bytes)\n";
    std::cout << "auto       " << inferred << "  (" << sizeof(inferred) << " bytes)\n\n";

    std::cout << "int range: " << std::numeric_limits<int>::min() << " to "
              << std::numeric_limits<int>::max() << '\n';

    const int days_in_week = 7;        // cannot be modified after initialisation
    constexpr int seconds_per_day = 24 * 60 * 60;  // computed at compile time
    std::cout << "Seconds in a week: " << days_in_week * seconds_per_day << '\n';
    return 0;
}
