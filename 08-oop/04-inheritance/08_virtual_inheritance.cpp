// Solution to the diamond problem: B and C inherit A virtually, so D holds a
// single shared A sub-object and obj4.f1() is no longer ambiguous.
// The cost is a hidden pointer per virtual base, visible in the sizes.
#include <iostream>

class A {
public:
    int a;
    void f1() { std::cout << "Base Class" << '\n'; }
};

class B : virtual public A {
public:
    int b;
    void f2() { std::cout << "Child Class 1" << '\n'; }
};

class C : virtual public A {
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
    std::cout << "sizeof(D) = " << sizeof(D) << '\n';

    D obj4;
    obj4.f2();
    obj4.f3();
    obj4.f4();
    obj4.f1();   // one A, no ambiguity
    return 0;
}
