// A tour of <algorithm> and <numeric>. Every algorithm works on an iterator
// range [first, last), so the same code runs on vectors, arrays, deques, etc.
#include <algorithm>
#include <functional>
#include <iostream>
#include <iterator>
#include <numeric>
#include <vector>

void print(const char* label, const std::vector<int>& v) {
    std::cout << label;
    for (int x : v)
        std::cout << x << ' ';
    std::cout << '\n';
}

int main() {
    std::vector<int> v = {7, 2, 9, 4, 2, 8, 1};

    std::sort(v.begin(), v.end());
    print("sorted:          ", v);
    std::sort(v.begin(), v.end(), std::greater<int>());
    print("descending:      ", v);
    std::reverse(v.begin(), v.end());
    print("reversed:        ", v);

    std::cout << "binary_search(8): " << std::boolalpha << std::binary_search(v.begin(), v.end(), 8) << '\n';
    std::cout << "count(2):         " << std::count(v.begin(), v.end(), 2) << '\n';
    std::cout << "count_if(even):   " << std::count_if(v.begin(), v.end(), [](int x) { return x % 2 == 0; }) << '\n';

    auto found = std::find(v.begin(), v.end(), 9);
    std::cout << "find(9) at index: " << std::distance(v.begin(), found) << '\n';

    auto [lo, hi] = std::minmax_element(v.begin(), v.end());
    std::cout << "min " << *lo << ", max " << *hi << '\n';

    std::cout << "accumulate:       " << std::accumulate(v.begin(), v.end(), 0) << '\n';
    std::cout << "product:          " << std::accumulate(v.begin(), v.end(), 1LL, std::multiplies<long long>()) << '\n';

    std::vector<int> squares(v.size());
    std::transform(v.begin(), v.end(), squares.begin(), [](int x) { return x * x; });
    print("squares:         ", squares);

    v.erase(std::unique(v.begin(), v.end()), v.end());   // needs sorted input
    print("unique:          ", v);

    std::vector<int> evens;
    std::copy_if(v.begin(), v.end(), std::back_inserter(evens), [](int x) { return x % 2 == 0; });
    print("copy_if(even):   ", evens);

    std::vector<int> seq(5);
    std::iota(seq.begin(), seq.end(), 1);
    print("iota:            ", seq);

    std::cout << "all positive:     " << std::all_of(seq.begin(), seq.end(), [](int x) { return x > 0; }) << '\n';

    std::rotate(seq.begin(), seq.begin() + 2, seq.end());
    print("rotate by 2:     ", seq);
    std::next_permutation(seq.begin(), seq.end());
    print("next permutation: ", seq);
    return 0;
}
