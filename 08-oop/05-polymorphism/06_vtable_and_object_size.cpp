// How virtual calls work: each class with virtual functions has a table of
// function pointers (the vtable), and each object stores a hidden pointer to
// its class's table (the vptr). That pointer is why the object gets bigger.
#include <iostream>

class Plain {
    int x_ = 0;

public:
    void f() {}
    int x() const { return x_; }
};

class WithVirtual {
    int x_ = 0;

public:
    virtual void f() {}
    virtual void g() {}   // more virtual functions do not grow the object
    virtual ~WithVirtual() = default;
    int x() const { return x_; }
};

int main() {
    std::cout << "sizeof(Plain)       = " << sizeof(Plain) << '\n';
    std::cout << "sizeof(WithVirtual) = " << sizeof(WithVirtual)
              << "  (int + vptr, plus padding)\n";
    std::cout << "sizeof(void*)       = " << sizeof(void*) << '\n';
    return 0;
}
