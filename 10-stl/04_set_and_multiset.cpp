// std::set keeps unique keys in sorted order (a balanced tree, O(log n) operations).
// std::multiset allows duplicates.
#include <functional>
#include <iostream>
#include <set>

int main() {
    std::set<int> s = {7, 3, 9, 3, 1, 7};
    s.insert(5);
    std::cout << "set: ";
    for (int x : s)
        std::cout << x << ' ';
    std::cout << "(duplicates dropped)\n";

    std::cout << std::boolalpha << "contains 9: " << (s.count(9) > 0)
              << ", contains 4: " << (s.find(4) != s.end()) << '\n';

    s.erase(3);
    auto it = s.lower_bound(6);   // first element >= 6
    std::cout << "first element >= 6: " << *it << '\n';

    std::multiset<int> ms = {4, 1, 4, 2, 4};
    std::cout << "multiset: ";
    for (int x : ms)
        std::cout << x << ' ';
    std::cout << "| count(4) = " << ms.count(4) << '\n';

    std::set<int, std::greater<int>> desc = {1, 5, 3};
    std::cout << "descending set: ";
    for (int x : desc)
        std::cout << x << ' ';
    std::cout << '\n';
    return 0;
}
