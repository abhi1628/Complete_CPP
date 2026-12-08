// A pointer to a pointer adds one more level of indirection. A common use is
// letting a function change which object the caller's pointer points to.
#include <iostream>

void point_to_larger(int** target, int* a, int* b) {
    *target = (*a > *b) ? a : b;
}

int main() {
    int value = 7;
    int* p = &value;
    int** pp = &p;
    std::cout << "value = " << value << ", *p = " << *p << ", **pp = " << **pp << '\n';

    **pp = 70;
    std::cout << "after **pp = 70, value = " << value << '\n';

    int x = 3, y = 9;
    int* chosen = nullptr;
    point_to_larger(&chosen, &x, &y);
    std::cout << "chosen points to " << *chosen << '\n';
    return 0;
}
