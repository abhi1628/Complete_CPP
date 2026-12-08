// if constexpr (C++17) discards the branch that does not apply at compile
// time, so one template can handle different kinds of types cleanly.
#include <iostream>
#include <string>
#include <type_traits>
#include <vector>

template <typename T>
std::string describe(const T& value) {
    if constexpr (std::is_integral_v<T>)
        return "integer " + std::to_string(value) + (value % 2 == 0 ? " (even)" : " (odd)");
    else if constexpr (std::is_floating_point_v<T>)
        return "floating point " + std::to_string(value);
    else if constexpr (std::is_same_v<T, std::string>)
        return "string of length " + std::to_string(value.size());
    else
        return "something else";
}

int main() {
    std::cout << describe(42) << '\n';
    std::cout << describe(3.5) << '\n';
    std::cout << describe(std::string("generic")) << '\n';
    std::cout << describe(std::vector<int>{1, 2}) << '\n';
    return 0;
}
