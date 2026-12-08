// std::pair holds two values; std::tuple holds any fixed number.
// Structured bindings (C++17) unpack them into named variables.
#include <algorithm>
#include <iostream>
#include <string>
#include <tuple>
#include <utility>

std::pair<int, int> min_max(int a, int b, int c) {
    int lo = std::min({a, b, c});
    int hi = std::max({a, b, c});
    return {lo, hi};
}

std::tuple<std::string, int, double> student() {
    return {"Riya", 21, 8.7};
}

int main() {
    std::pair<std::string, int> p = std::make_pair("age", 24);
    std::cout << p.first << " = " << p.second << '\n';

    auto [lo, hi] = min_max(7, 2, 9);
    std::cout << "min " << lo << ", max " << hi << '\n';

    auto t = student();
    std::cout << std::get<0>(t) << ", " << std::get<1>(t) << ", " << std::get<2>(t) << '\n';

    auto [name, age, cgpa] = student();
    std::cout << name << " is " << age << " with CGPA " << cgpa << '\n';

    // Pairs and tuples compare element by element, which makes sorting by
    // several keys easy.
    std::cout << std::boolalpha << (std::make_pair(1, 'b') < std::make_pair(1, 'c')) << '\n';
    return 0;
}
