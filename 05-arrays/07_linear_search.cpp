// Linear search: check each element in turn. Works on unsorted data, O(n).
#include <iostream>

int linear_search(const int arr[], int n, int key) {
    for (int i = 0; i < n; ++i)
        if (arr[i] == key)
            return i;
    return -1;
}

int main() {
    int a[] = {34, 7, 23, 32, 5, 62};
    const int n = sizeof(a) / sizeof(a[0]);
    for (int key : {23, 99}) {
        int pos = linear_search(a, n, key);
        if (pos >= 0)
            std::cout << key << " found at index " << pos << '\n';
        else
            std::cout << key << " not found\n";
    }
    return 0;
}
