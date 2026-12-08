// A built-in array passed to a function decays to a pointer, so the size
// must be passed separately. Changes made inside the function are visible
// to the caller because no copy of the elements is made.
#include <cstddef>
#include <iostream>

void double_all(int arr[], int n) {      // int arr[] is the same as int* arr
    for (int i = 0; i < n; ++i)
        arr[i] *= 2;
}

// Passing a reference to an array keeps the size as part of the type.
template <std::size_t N>
int sum(const int (&arr)[N]) {
    int total = 0;
    for (int x : arr)
        total += x;
    return total;
}

int main() {
    int values[] = {1, 2, 3, 4};
    double_all(values, 4);
    for (int v : values)
        std::cout << v << ' ';
    std::cout << "\nsum = " << sum(values) << '\n';
    return 0;
}
