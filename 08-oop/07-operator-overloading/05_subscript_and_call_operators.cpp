// operator[] gives array-style access; provide const and non-const versions.
// operator() makes an object callable, which is what a functor is.
#include <algorithm>
#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>

class SafeArray {
    std::vector<int> data_;

public:
    explicit SafeArray(std::size_t n) : data_(n, 0) {}

    int& operator[](std::size_t i) {
        if (i >= data_.size())
            throw std::out_of_range("index " + std::to_string(i) + " out of range");
        return data_[i];
    }
    const int& operator[](std::size_t i) const {
        if (i >= data_.size())
            throw std::out_of_range("index out of range");
        return data_[i];
    }
    std::size_t size() const { return data_.size(); }
};

class MultiplyBy {
    int factor_;

public:
    explicit MultiplyBy(int f) : factor_(f) {}
    int operator()(int x) const { return x * factor_; }
};

int main() {
    SafeArray arr(3);
    arr[0] = 10;
    arr[2] = 30;
    for (std::size_t i = 0; i < arr.size(); ++i)
        std::cout << arr[i] << ' ';
    std::cout << '\n';
    try {
        arr[5] = 1;
    } catch (const std::out_of_range& e) {
        std::cout << "caught: " << e.what() << '\n';
    }

    MultiplyBy triple(3);
    std::cout << "triple(7) = " << triple(7) << '\n';

    std::vector<int> v = {1, 2, 3, 4};
    std::transform(v.begin(), v.end(), v.begin(), triple);   // functor passed to an algorithm
    for (int x : v)
        std::cout << x << ' ';
    std::cout << '\n';
    return 0;
}
