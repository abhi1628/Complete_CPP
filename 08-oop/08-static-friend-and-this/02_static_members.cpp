// A static data member belongs to the class, not to any object: there is one
// copy shared by all instances. A static member function has no this pointer,
// so it can only touch static members, and it can be called without an object.
#include <iostream>
#include <string>
#include <utility>

class Student {
    std::string name_;
    int id_;

    static int next_id_;        // declaration
    static int alive_;

public:
    inline static const std::string school = "Global Institute";   // C++17 inline static

    explicit Student(std::string name) : name_(std::move(name)), id_(next_id_++) { ++alive_; }
    ~Student() { --alive_; }

    void print() const { std::cout << id_ << ": " << name_ << " (" << school << ")\n"; }

    static int count() { return alive_; }
};

int Student::next_id_ = 1;      // definition, exactly once, outside the class
int Student::alive_ = 0;

int main() {
    std::cout << "students: " << Student::count() << '\n';
    Student a("Asha"), b("Ravi");
    {
        Student c("Meera");
        c.print();
        std::cout << "students: " << Student::count() << '\n';
    }
    a.print();
    b.print();
    std::cout << "students: " << Student::count() << '\n';
    return 0;
}
