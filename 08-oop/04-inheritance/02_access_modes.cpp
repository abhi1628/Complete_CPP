// The inheritance mode caps the access of inherited members:
//
//   base member   | public inh. | protected inh. | private inh.
//   public        | public      | protected      | private
//   protected     | protected   | protected      | private
//   private       | not accessible in any derived class
#include <iostream>

class Base {
public:
    int pub = 1;
protected:
    int prot = 2;
private:
    int priv = 3;
public:
    int get_priv() const { return priv; }
};

class PublicDerived : public Base {
public:
    int sum() const { return pub + prot; }   // priv is not accessible
};

class ProtectedDerived : protected Base {
public:
    int sum() const { return pub + prot; }
};

class PrivateDerived : private Base {
public:
    int sum() const { return pub + prot; }
    using Base::get_priv;                     // re-expose one member publicly
};

int main() {
    PublicDerived a;
    std::cout << "public:    a.pub = " << a.pub << ", sum = " << a.sum() << '\n';

    ProtectedDerived b;
    // b.pub;   // error: pub is protected in ProtectedDerived
    std::cout << "protected: sum = " << b.sum() << '\n';

    PrivateDerived c;
    // c.pub;   // error: pub is private in PrivateDerived
    std::cout << "private:   sum = " << c.sum() << ", get_priv = " << c.get_priv() << '\n';
    return 0;
}
