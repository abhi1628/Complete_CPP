// The member initializer list initialises members directly instead of
// assigning to them in the constructor body. It is required for const
// members, reference members, and members without a default constructor.
// Members are always initialised in declaration order, not list order.
#include <iostream>
#include <string>

class Account {
    const int id_;            // must be initialised, cannot be assigned later
    std::string& bank_name_;  // a reference must be bound when created
    double balance_;

public:
    Account(int id, std::string& bank, double opening)
        : id_(id), bank_name_(bank), balance_(opening) {}

    void print() const {
        std::cout << "Account " << id_ << " at " << bank_name_ << ": " << balance_ << '\n';
    }
};

int main() {
    std::string bank = "State Bank";
    Account a(1001, bank, 2500.0);
    a.print();

    bank = "State Bank of India";   // the reference member sees the change
    a.print();
    return 0;
}
