// new allocates on the heap and returns a pointer; every new needs a matching
// delete (and new[] needs delete[]). Forgetting it leaks memory; using the
// pointer after delete is undefined behaviour. 09_smart_pointers.cpp shows
// how to avoid doing this by hand.
#include <iostream>

int main() {
    int* single = new int(42);
    std::cout << "*single = " << *single << '\n';
    delete single;
    single = nullptr;   // avoids a dangling pointer

    int n = 5;
    int* arr = new int[n];   // size can be decided at run time
    for (int i = 0; i < n; ++i)
        arr[i] = (i + 1) * 100;
    for (int i = 0; i < n; ++i)
        std::cout << arr[i] << ' ';
    std::cout << '\n';
    delete[] arr;

    // A 2D array with runtime dimensions: an array of row pointers.
    int rows = 3, cols = 4;
    int** grid = new int*[rows];
    for (int r = 0; r < rows; ++r) {
        grid[r] = new int[cols];
        for (int c = 0; c < cols; ++c)
            grid[r][c] = r * cols + c;
    }
    std::cout << "grid[2][3] = " << grid[2][3] << '\n';
    for (int r = 0; r < rows; ++r)
        delete[] grid[r];
    delete[] grid;
    return 0;
}
