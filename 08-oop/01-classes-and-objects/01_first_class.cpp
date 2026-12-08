// A first class: only data members, no methods yet.
// A class is a blueprint; each object created from it has its own copy of the data.
#include <iostream>
#include <string>

class Person {
public:
    int id;
    std::string name;
    std::string fav_prog_lang;
};

int main() {
    Person p1, p2;
    p1.id = 1;
    p1.name = "Zohaib";
    p1.fav_prog_lang = "Java";

    p2.id = 2;
    p2.name = "Abhishek";
    p2.fav_prog_lang = "Python";

    std::cout << p1.id << ' ' << p1.name << ' ' << p1.fav_prog_lang << '\n';
    std::cout << p2.id << ' ' << p2.name << ' ' << p2.fav_prog_lang << '\n';
    return 0;
}
