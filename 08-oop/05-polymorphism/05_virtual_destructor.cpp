// Deleting a derived object through a base pointer only runs the derived
// destructor if the base destructor is virtual. Without it the derived part
// is never cleaned up (formally, undefined behaviour). Rule: any class meant
// to be used polymorphically needs a virtual destructor.
#include <iostream>
#include <type_traits>

class NonVirtualBase {
public:
    ~NonVirtualBase() { std::cout << "  ~NonVirtualBase\n"; }
};

class LeakyDerived : public NonVirtualBase {
public:
    ~LeakyDerived() { std::cout << "  ~LeakyDerived\n"; }
};

class VirtualBase {
public:
    virtual ~VirtualBase() { std::cout << "  ~VirtualBase\n"; }
};

class SafeDerived : public VirtualBase {
    int* buffer_ = new int[100];

public:
    ~SafeDerived() override {
        delete[] buffer_;
        std::cout << "  ~SafeDerived (buffer freed)\n";
    }
};

int main() {
    std::cout << "delete through VirtualBase*:\n";
    VirtualBase* good = new SafeDerived;
    delete good;   // runs ~SafeDerived, then ~VirtualBase

    // Doing the same with NonVirtualBase* would only run ~NonVirtualBase and
    // skip ~LeakyDerived. That is undefined behaviour, so it is not run here;
    // the type trait below is how you can check a class at compile time.
    std::cout << std::boolalpha
              << "NonVirtualBase has virtual destructor: "
              << std::has_virtual_destructor<NonVirtualBase>::value << '\n'
              << "VirtualBase has virtual destructor:    "
              << std::has_virtual_destructor<VirtualBase>::value << '\n';

    std::cout << "LeakyDerived deleted through its own type:\n";
    LeakyDerived* fine = new LeakyDerived;
    delete fine;   // safe: the static type matches the dynamic type
    return 0;
}
