// std::vector: a dynamic array. Fast random access and fast insertion at the
// end; insertion or removal in the middle shifts the following elements.
#include <iostream>
#include <vector>

void print(const std::vector<int>& v) {
    for (int x : v)
        std::cout << x << ' ';
    std::cout << "(size " << v.size() << ", capacity " << v.capacity() << ")\n";
}

int main() {
    std::vector<int> v = {5, 3, 8};
    v.push_back(1);
    v.emplace_back(9);             // constructs in place
    print(v);

    v.insert(v.begin() + 1, 42);   // insert at index 1
    v.erase(v.begin());            // remove the first element
    print(v);

    std::cout << "front " << v.front() << ", back " << v.back() << ", v[2] " << v[2] << '\n';

    std::vector<int> filled(4, 7);   // four sevens
    print(filled);

    std::vector<std::vector<int>> grid(3, std::vector<int>(3, 0));
    grid[1][1] = 5;
    std::cout << "grid centre = " << grid[1][1] << '\n';

    v.reserve(100);                // allocate ahead to avoid repeated reallocation
    v.clear();
    std::cout << "after clear: empty = " << std::boolalpha << v.empty()
              << ", capacity still " << v.capacity() << '\n';
    return 0;
}
