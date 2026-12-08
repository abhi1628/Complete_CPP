// C++ has no interface keyword. An interface is a class with only pure
// virtual functions and a virtual destructor. A class can implement several.
#include <iostream>
#include <string>
#include <utility>

class Printable {
public:
    virtual void print() const = 0;
    virtual ~Printable() = default;
};

class Serializable {
public:
    virtual std::string serialize() const = 0;
    virtual ~Serializable() = default;
};

class User : public Printable, public Serializable {
    std::string name_;
    int age_;

public:
    User(std::string name, int age) : name_(std::move(name)), age_(age) {}

    void print() const override { std::cout << name_ << " (" << age_ << ")\n"; }
    std::string serialize() const override {
        return "{\"name\":\"" + name_ + "\",\"age\":" + std::to_string(age_) + "}";
    }
};

void show(const Printable& p) { p.print(); }
void save(const Serializable& s) { std::cout << "saving " << s.serialize() << '\n'; }

int main() {
    User u("Abhishek", 24);
    show(u);   // the function only knows about Printable
    save(u);   // and this one only about Serializable
    return 0;
}
