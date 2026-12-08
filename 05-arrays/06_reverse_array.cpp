// Reverse an array in place with two indices moving toward each other.
#include <iostream>
#include <utility>

int main() {
    int a[] = {1, 2, 3, 4, 5, 6};
    const int n = sizeof(a) / sizeof(a[0]);

    for (int left = 0, right = n - 1; left < right; ++left, --right)
        std::swap(a[left], a[right]);

    for (int x : a)
        std::cout << x << ' ';
    std::cout << '\n';
    return 0;
}
