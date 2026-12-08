// std::array has a fixed size and knows it; std::vector grows at run time.
// Both are preferred over raw arrays in modern C++.
#include <array>
#include <iostream>
#include <vector>

int main() {
    std::array<int, 4> fixed = {10, 20, 30, 40};
    std::cout << "std::array size " << fixed.size() << ", front " << fixed.front()
              << ", back " << fixed.back() << '\n';
    std::cout << "at(2) = " << fixed.at(2) << "  (at() checks bounds, [] does not)\n";

    std::vector<int> dynamic;
    for (int i = 1; i <= 5; ++i)
        dynamic.push_back(i * i);
    dynamic.pop_back();
    std::cout << "std::vector: ";
    for (int x : dynamic)
        std::cout << x << ' ';
    std::cout << "(size " << dynamic.size() << ")\n";
    return 0;
}
