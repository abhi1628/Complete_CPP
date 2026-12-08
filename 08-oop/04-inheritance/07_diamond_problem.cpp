// The diamond problem: B and C both inherit from A, and D inherits from both
// B and C. D therefore contains two separate A sub-objects, so a call like
// obj4.f1() is ambiguous and does not compile. 08_virtual_inheritance.cpp fixes it.
/*
        A
       / \
      B   C
       \ /
        D
*/
#include <iostream>

class A {
public:
    int a;
    void f1() { std::cout << "Base Class" << '\n'; }
};

class B : public A {
public:
    int b;
    void f2() { std::cout << "Child Class 1" << '\n'; }
};

class C : public A {
public:
    int c;
    void f3() { std::cout << "Child Class 2" << '\n'; }
};

class D : public B, public C {
public:
    int d;
    void f4() { std::cout << "Child Class 3" << '\n'; }
};

int main() {
    std::cout << "sizeof(A) = " << sizeof(A) << '\n';
    std::cout << "sizeof(B) = " << sizeof(B) << '\n';
    std::cout << "sizeof(C) = " << sizeof(C) << '\n';
    std::cout << "sizeof(D) = " << sizeof(D) << "  (two copies of A::a)\n";

    D obj4;
    obj4.f2();
    obj4.f3();
    obj4.f4();
    // obj4.f1();   // error: request for member 'f1' is ambiguous
    obj4.B::f1();   // works, but we have to pick which A we mean
    obj4.C::f1();
    return 0;
}
