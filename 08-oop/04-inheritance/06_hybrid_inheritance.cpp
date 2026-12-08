// Hybrid inheritance combines several forms in one hierarchy.
// Each derived object contains a copy of every base class's data members,
// which the sizeof output shows (int is 4 bytes here).
#include <iostream>

// Base class 1
class X {
public:
    int x;
};

// Base class 2
class A {
public:
    int a;
};

// Single inheritance: B <- A
class B : public A {
public:
    int b;
};

// Multiple inheritance: C <- A, X
class C : public A, public X {
public:
    int c;
};

// Multilevel inheritance: D <- B <- A
class D : public B {
public:
    int d;
};

// Hierarchical inheritance: B, C and E all derive from A
class E : public A {
public:
    int e;
};

int main() {
    std::cout << "sizeof(X) = " << sizeof(X) << '\n';   // x
    std::cout << "sizeof(A) = " << sizeof(A) << '\n';   // a
    std::cout << "sizeof(B) = " << sizeof(B) << '\n';   // a, b
    std::cout << "sizeof(C) = " << sizeof(C) << '\n';   // a, x, c
    std::cout << "sizeof(D) = " << sizeof(D) << '\n';   // a, b, d
    std::cout << "sizeof(E) = " << sizeof(E) << '\n';   // a, e
    return 0;
}
