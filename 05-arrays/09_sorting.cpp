// Bubble sort and selection sort, both O(n^2).
#include <iostream>
#include <utility>

void print(const int a[], int n) {
    for (int i = 0; i < n; ++i)
        std::cout << a[i] << ' ';
    std::cout << '\n';
}

// Repeatedly swap adjacent elements that are out of order. If a full pass
// makes no swaps the array is already sorted and we can stop early.
void bubble_sort(int a[], int n) {
    for (int pass = 0; pass < n - 1; ++pass) {
        bool swapped = false;
        for (int j = 0; j < n - 1 - pass; ++j) {
            if (a[j] > a[j + 1]) {
                std::swap(a[j], a[j + 1]);
                swapped = true;
            }
        }
        if (!swapped)
            break;
    }
}

// Find the smallest remaining element and move it to the front.
void selection_sort(int a[], int n) {
    for (int i = 0; i < n - 1; ++i) {
        int min_idx = i;
        for (int j = i + 1; j < n; ++j)
            if (a[j] < a[min_idx])
                min_idx = j;
        std::swap(a[i], a[min_idx]);
    }
}

int main() {
    int a[] = {64, 34, 25, 12, 22, 11, 90};
    int b[] = {29, 10, 14, 37, 13};
    bubble_sort(a, 7);
    selection_sort(b, 5);
    std::cout << "bubble sort:    ";
    print(a, 7);
    std::cout << "selection sort: ";
    print(b, 5);
    return 0;
}
