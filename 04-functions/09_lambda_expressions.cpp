// Lambdas are unnamed function objects: [captures](params) { body }
#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    auto add = [](int a, int b) { return a + b; };
    std::cout << "add(3, 4) = " << add(3, 4) << '\n';

    int threshold = 10;
    auto above = [threshold](int x) { return x > threshold; };   // capture by value
    std::cout << "above(15) = " << std::boolalpha << above(15) << '\n';

    int counter = 0;
    auto increment = [&counter]() { ++counter; };                // capture by reference
    increment();
    increment();
    std::cout << "counter = " << counter << '\n';

    std::vector<int> values = {5, 12, 3, 18, 7, 21};
    std::sort(values.begin(), values.end(), [](int a, int b) { return a > b; });
    std::cout << "sorted descending: ";
    for (int v : values)
        std::cout << v << ' ';

    auto big = std::count_if(values.begin(), values.end(), above);
    std::cout << "\nvalues above " << threshold << ": " << big << '\n';
    return 0;
}
