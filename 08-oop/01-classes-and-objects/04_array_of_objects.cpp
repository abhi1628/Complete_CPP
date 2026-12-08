// Objects can be stored in arrays and vectors like any other type.
#include <iostream>
#include <string>
#include <vector>

class Employee {
public:
    std::string name;
    double salary = 0;

    void print() const {
        std::cout << name << " earns " << salary << '\n';
    }
};

int main() {
    Employee team[3] = {{"Asha", 52000}, {"Ravi", 61000}, {"Meera", 58000}};
    double total = 0;
    for (const Employee& e : team) {
        e.print();
        total += e.salary;
    }
    std::cout << "average salary: " << total / 3 << '\n';

    std::vector<Employee> staff;
    staff.push_back({"Karan", 45000});
    staff.push_back({"Neha", 70000});
    std::cout << staff.size() << " employees in the vector, last is " << staff.back().name << '\n';
    return 0;
}
