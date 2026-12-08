// inline is a hint that a small function may be expanded at the call site.
// Modern compilers decide on their own; today inline mainly allows a function
// to be defined in a header included by several source files.
#include <iostream>

inline int cube(int x) {
    return x * x * x;
}

constexpr int square(int x) {   // constexpr functions are implicitly inline
    return x * x;
}

int main() {
    std::cout << "cube(4) = " << cube(4) << '\n';
    constexpr int s = square(9);    // evaluated at compile time
    static_assert(s == 81, "square must be computable at compile time");
    std::cout << "square(9) = " << s << '\n';
    return 0;
}
