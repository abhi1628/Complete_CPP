// Member functions that change a string in place.
#include <iostream>
#include <string>

int main() {
    std::string s = "Hello";
    s.append(" World");             std::cout << "append:    " << s << '\n';
    s.push_back('!');               std::cout << "push_back: " << s << '\n';
    s.insert(5, ",");               std::cout << "insert:    " << s << '\n';
    s.replace(7, 5, "C++");         std::cout << "replace:   " << s << '\n';
    s.erase(5, 1);                  std::cout << "erase:     " << s << '\n';
    s.pop_back();                   std::cout << "pop_back:  " << s << '\n';
    s.resize(5);                    std::cout << "resize(5): " << s << '\n';
    s.resize(8, '*');               std::cout << "resize(8): " << s << '\n';

    std::string a = "first", b = "second";
    a.swap(b);
    std::cout << "after swap: a = " << a << ", b = " << b << '\n';

    s.clear();
    std::cout << "after clear: size = " << s.size() << '\n';
    return 0;
}
