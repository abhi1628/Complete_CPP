// override asks the compiler to check that the function really overrides a
// virtual function in a base class. A typo or signature mismatch then becomes
// a compile error instead of a silent new function.
// final stops further overriding of a function, or further derivation of a class.
#include <iostream>

class Base {
public:
    virtual void show(int x) const { std::cout << "Base::show " << x << '\n'; }
    virtual void id() const { std::cout << "Base\n"; }
    virtual ~Base() = default;
};

class Derived : public Base {
public:
    void show(int x) const override { std::cout << "Derived::show " << x << '\n'; }
    // void show(long x) const override;   // error: does not override anything
    void id() const final { std::cout << "Derived\n"; }
};

class MoreDerived final : public Derived {
public:
    // void id() const override;   // error: id is final in Derived
};

// class Impossible : public MoreDerived {};   // error: MoreDerived is final

int main() {
    MoreDerived m;
    const Base& b = m;
    b.show(3);
    b.id();
    return 0;
}
