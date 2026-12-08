// Run-time (dynamic) polymorphism: a virtual function call through a base
// pointer or reference runs the version for the object's actual type.
#include <iostream>
#include <memory>
#include <vector>

class Animal {
public:
    virtual void speak() const { std::cout << "Some generic animal sound\n"; }
    virtual ~Animal() = default;
};

class Cat : public Animal {
public:
    void speak() const override { std::cout << "Meow\n"; }
};

class Dog : public Animal {
public:
    void speak() const override { std::cout << "Woof\n"; }
};

class Fish : public Animal {};   // does not override, so it uses Animal::speak

void make_it_speak(const Animal& a) {
    a.speak();   // decided at run time
}

int main() {
    Cat cat;
    Dog dog;
    make_it_speak(cat);
    make_it_speak(dog);

    std::vector<std::unique_ptr<Animal>> zoo;
    zoo.push_back(std::make_unique<Dog>());
    zoo.push_back(std::make_unique<Cat>());
    zoo.push_back(std::make_unique<Fish>());
    for (const auto& animal : zoo)
        animal->speak();
    return 0;
}
