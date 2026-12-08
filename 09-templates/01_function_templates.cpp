// A function template is a recipe the compiler uses to generate a function
// for each type it is called with. The type is usually deduced from the arguments.
#include <iostream>
#include <string>

template <typename T>
T maximum(T a, T b) {
    return (a > b) ? a : b;
}

template <typename T>
void swap_values(T& a, T& b) {
    T temp = a;
    a = b;
    b = temp;
}

template <typename T>
T sum(const T arr[], int n) {
    T total{};   // value-initialised: 0 for numbers, "" for strings
    for (int i = 0; i < n; ++i)
        total += arr[i];
    return total;
}

int main() {
    std::cout << maximum(3, 9) << ' ' << maximum(2.5, 1.5) << ' '
              << maximum(std::string("apple"), std::string("mango")) << '\n';
    std::cout << maximum<double>(3, 4.5) << '\n';   // explicit type when deduction is ambiguous

    int x = 1, y = 2;
    swap_values(x, y);
    std::cout << "x = " << x << ", y = " << y << '\n';

    double prices[] = {9.5, 20.25, 3.0};
    std::string parts[] = {"temp", "late", "s"};
    std::cout << sum(prices, 3) << ' ' << sum(parts, 3) << '\n';
    return 0;
}
