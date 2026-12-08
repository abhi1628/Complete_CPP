// Binary search on a sorted array: halve the search range each step, O(log n).
#include <iostream>
#include <string>

int binary_search(const int arr[], int n, int key) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;   // avoids overflow of (low + high)
        if (arr[mid] == key)
            return mid;
        if (arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1;
}

int main() {
    int a[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    const int n = sizeof(a) / sizeof(a[0]);
    for (int key : {23, 4}) {
        int pos = binary_search(a, n, key);
        std::cout << key << (pos >= 0 ? " found at index " + std::to_string(pos) : " not found") << '\n';
    }
    return 0;
}
