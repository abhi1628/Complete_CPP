# 05. Arrays

An array is a fixed number of elements of one type stored next to each other in memory. Indexing starts at 0, so `int a[5]` has elements `a[0]` to `a[4]`. Accessing `a[5]` is not checked and is undefined behaviour.

## Key points

- **Initialisation**: `int a[] = {1, 2, 3};` deduces the size. `int a[5] = {1, 2};` sets the rest to 0. `int a[5];` inside a function leaves the values uninitialised.
- **Size**: `sizeof(a) / sizeof(a[0])` or, in C++17, `std::size(a)`. Both only work where the array type is still visible.
- **Decay**: when passed to a function, an array becomes a pointer to its first element. The function no longer knows the length, so pass it separately (or use `std::array` / `std::vector`).
- **2D arrays** are stored row by row (row-major). `int m[3][4]` is three arrays of four `int`s.
- **Modern alternatives**: `std::array<T, N>` is a fixed-size array that knows its size and can be copied; `std::vector<T>` grows at run time. Both offer `.at(i)`, which throws on a bad index.

## Searching and sorting

| Algorithm | Requirement | Time |
|-----------|-------------|------|
| Linear search | none | O(n) |
| Binary search | sorted data | O(log n) |
| Bubble sort | none | O(n^2), O(n) if already sorted with the early exit |
| Selection sort | none | O(n^2), at most n swaps |

In real code use `std::sort` and `std::binary_search` from `<algorithm>`; these hand-written versions exist to show how they work.

## Programs

| File | Topic |
|------|-------|
| [01_array_basics.cpp](01_array_basics.cpp) | Declaring, assigning, printing, array address |
| [02_array_input_sum.cpp](02_array_input_sum.cpp) | Reading marks and computing the total |
| [03_array_initializer_sum.cpp](03_array_initializer_sum.cpp) | Brace initialisation and partial initialisation |
| [04_array_size.cpp](04_array_size.cpp) | `sizeof`, pointer arithmetic and `std::size` |
| [05_min_max_average.cpp](05_min_max_average.cpp) | Single-pass statistics |
| [06_reverse_array.cpp](06_reverse_array.cpp) | In-place reversal with two indices |
| [07_linear_search.cpp](07_linear_search.cpp) | Linear search |
| [08_binary_search.cpp](08_binary_search.cpp) | Binary search |
| [09_sorting.cpp](09_sorting.cpp) | Bubble sort and selection sort |
| [10_two_dimensional_arrays.cpp](10_two_dimensional_arrays.cpp) | Matrix addition, transpose, multiplication |
| [11_arrays_and_functions.cpp](11_arrays_and_functions.cpp) | Array decay, passing a reference to an array |
| [12_std_array_and_vector.cpp](12_std_array_and_vector.cpp) | `std::array` and `std::vector` |
