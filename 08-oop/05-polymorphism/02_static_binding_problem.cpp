// Without virtual, a call through a base pointer or reference is bound at
// compile time to the base version, even if the object is really derived.
// Compare with 03_virtual_functions.cpp.
#include <iostream>

class Animal {
public:
    void speak() const { std::cout << "Some generic animal sound\n"; }
};

class Cat : public Animal {
public:
    void speak() const { std::cout << "Meow\n"; }
};

int main() {
    Cat c;
    c.speak();               // Meow: called on a Cat directly

    Animal* ptr = &c;
    ptr->speak();            // generic: static type of ptr is Animal*

    Animal& ref = c;
    ref.speak();             // generic as well
    return 0;
}
