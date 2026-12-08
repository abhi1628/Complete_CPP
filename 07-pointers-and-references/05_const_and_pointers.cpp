// Read const declarations right to left:
//   const int* p        pointer to const int     (cannot change *p)
//   int* const p        const pointer to int     (cannot change p)
//   const int* const p  const pointer to const int
#include <iostream>

int main() {
    int a = 1, b = 2;

    const int* p1 = &a;
    // *p1 = 5;   // error: the pointee is read-only through p1
    p1 = &b;      // fine: the pointer itself can move

    int* const p2 = &a;
    *p2 = 5;      // fine: the pointee can change
    // p2 = &b;   // error: the pointer is fixed

    const int* const p3 = &b;
    // *p3 = 0; p3 = &a;   // both are errors

    std::cout << "*p1 = " << *p1 << ", a = " << a << ", *p3 = " << *p3 << '\n';
    return 0;
}
