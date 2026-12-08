// Smart pointers own heap objects and delete them automatically (RAII).
//   unique_ptr  single owner; cannot be copied, only moved
//   shared_ptr  shared ownership; object is deleted when the last owner goes
//   weak_ptr    observes a shared_ptr without keeping the object alive
#include <iostream>
#include <memory>
#include <string>
#include <utility>

struct Resource {
    std::string name;
    explicit Resource(std::string n) : name(std::move(n)) { std::cout << "  acquire " << name << '\n'; }
    ~Resource() { std::cout << "  release " << name << '\n'; }
};

int main() {
    std::cout << "unique_ptr:\n";
    {
        auto a = std::make_unique<Resource>("A");
        std::unique_ptr<Resource> b = std::move(a);   // ownership moves to b
        std::cout << "  a is " << (a ? "set" : "empty") << ", b owns " << b->name << '\n';
    }   // b goes out of scope here and deletes A

    std::cout << "shared_ptr:\n";
    std::weak_ptr<Resource> watcher;
    {
        auto s1 = std::make_shared<Resource>("B");
        watcher = s1;
        {
            auto s2 = s1;
            std::cout << "  use_count = " << s1.use_count() << '\n';
        }
        std::cout << "  use_count = " << s1.use_count() << '\n';
        if (auto locked = watcher.lock())
            std::cout << "  weak_ptr can still reach " << locked->name << '\n';
    }
    std::cout << "  weak_ptr expired: " << std::boolalpha << watcher.expired() << '\n';
    return 0;
}
