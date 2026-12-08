// Single pass over an array to find minimum, maximum and average.
#include <iostream>

int main() {
    int data[] = {42, 17, 93, 8, 61, 29, 75};
    const int n = sizeof(data) / sizeof(data[0]);

    int min = data[0], max = data[0], sum = 0;
    for (int i = 0; i < n; ++i) {
        if (data[i] < min) min = data[i];
        if (data[i] > max) max = data[i];
        sum += data[i];
    }
    std::cout << "min = " << min << ", max = " << max
              << ", average = " << static_cast<double>(sum) / n << '\n';
    return 0;
}
