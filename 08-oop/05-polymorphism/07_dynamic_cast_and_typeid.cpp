// dynamic_cast safely converts a base pointer to a derived pointer at run time.
// It returns nullptr (or throws std::bad_cast for references) if the object is
// not of that type. typeid reports the dynamic type of a polymorphic object.
// Both need the base class to have at least one virtual function.
#include <iostream>
#include <memory>
#include <typeinfo>
#include <vector>

class Employee {
public:
    virtual double pay() const { return 30000; }
    virtual ~Employee() = default;
};

class Manager : public Employee {
public:
    double pay() const override { return 80000; }
    int reports() const { return 6; }
};

class Intern : public Employee {
public:
    double pay() const override { return 15000; }
};

int main() {
    std::vector<std::unique_ptr<Employee>> staff;
    staff.push_back(std::make_unique<Employee>());
    staff.push_back(std::make_unique<Manager>());
    staff.push_back(std::make_unique<Intern>());

    for (const auto& e : staff) {
        std::cout << "pays " << e->pay();
        if (auto* m = dynamic_cast<Manager*>(e.get()))
            std::cout << ", manager with " << m->reports() << " reports";
        std::cout << (typeid(*e) == typeid(Intern) ? ", intern" : "") << '\n';
    }

    Intern i;
    Employee& ref = i;
    try {
        Manager& m = dynamic_cast<Manager&>(ref);
        std::cout << m.reports() << '\n';
    } catch (const std::bad_cast&) {
        std::cout << "bad_cast: the Employee is not a Manager\n";
    }
    return 0;
}
