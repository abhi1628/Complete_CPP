// Specialization provides a different implementation for a particular type.
// Full specialization: template <> with every parameter fixed.
// Partial specialization (class templates only): some parameters fixed or constrained.
#include <cstring>
#include <iostream>

template <typename T>
bool equal(T a, T b) {
    return a == b;
}

// Comparing two C strings with == would compare pointers, not text.
template <>
bool equal<const char*>(const char* a, const char* b) {
    return std::strcmp(a, b) == 0;
}

template <typename T>
struct TypeInfo {
    static const char* name() { return "unknown type"; }
};

template <>
struct TypeInfo<int> {
    static const char* name() { return "int"; }
};

template <typename T>
struct TypeInfo<T*> {   // partial specialization: any pointer type
    static const char* name() { return "pointer"; }
};

int main() {
    char first[] = "hello", second[] = "hello";
    std::cout << std::boolalpha;
    std::cout << "equal(3, 3)           " << equal(3, 3) << '\n';
    std::cout << "equal(two C strings)  " << equal<const char*>(first, second) << '\n';

    std::cout << TypeInfo<double>::name() << ", " << TypeInfo<int>::name() << ", "
              << TypeInfo<char*>::name() << '\n';
    return 0;
}
