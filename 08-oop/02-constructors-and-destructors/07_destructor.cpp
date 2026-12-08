// The destructor (~ClassName) runs when an object's lifetime ends: at the end
// of its scope, or on delete for heap objects. Local objects are destroyed in
// the reverse order of construction.
#include <iostream>
#include <string>
#include <utility>

class Tracer {
    std::string name_;

public:
    explicit Tracer(std::string name) : name_(std::move(name)) {
        std::cout << "construct " << name_ << '\n';
    }
    ~Tracer() {
        std::cout << "destroy   " << name_ << '\n';
    }
};

Tracer global("global");

int main() {
    std::cout << "-- main starts\n";
    Tracer a("a");
    Tracer b("b");
    {
        Tracer inner("inner");
        std::cout << "-- leaving inner scope\n";
    }
    Tracer* heap = new Tracer("heap");
    delete heap;
    std::cout << "-- main ends\n";
    return 0;
}
