// Single inheritance: Dog is-a Animal. The derived class gets the base class's
// public and protected members and can add its own.
#include <iostream>
#include <string>
#include <utility>

class Animal {
protected:
    std::string name_;

public:
    explicit Animal(std::string name) : name_(std::move(name)) {}
    void eat() const { std::cout << name_ << " is eating\n"; }
};

class Dog : public Animal {
public:
    explicit Dog(std::string name) : Animal(std::move(name)) {}   // call the base constructor
    void bark() const { std::cout << name_ << " says woof\n"; }  // protected member is visible here
};

int main() {
    Dog d("Bruno");
    d.eat();    // inherited
    d.bark();   // own
    return 0;
}
