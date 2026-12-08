// Derive custom exceptions from a standard type so callers can catch them
// either specifically or as std::exception. Extra members carry error details.
#include <iostream>
#include <stdexcept>
#include <string>

class InsufficientFunds : public std::runtime_error {
    double shortfall_;

public:
    explicit InsufficientFunds(double shortfall)
        : std::runtime_error("insufficient funds"), shortfall_(shortfall) {}
    double shortfall() const { return shortfall_; }
};

class Account {
    double balance_;

public:
    explicit Account(double b) : balance_(b) {}

    void withdraw(double amount) {
        if (amount <= 0)
            throw std::invalid_argument("amount must be positive");
        if (amount > balance_)
            throw InsufficientFunds(amount - balance_);
        balance_ -= amount;
    }
    double balance() const { return balance_; }
};

int main() {
    Account acc(1000);
    for (double amount : {300.0, -5.0, 2000.0}) {
        try {
            acc.withdraw(amount);
            std::cout << "withdrew " << amount << ", balance " << acc.balance() << '\n';
        } catch (const InsufficientFunds& e) {
            std::cout << e.what() << ": short by " << e.shortfall() << '\n';
        } catch (const std::exception& e) {
            std::cout << "rejected: " << e.what() << '\n';
        }
    }
    return 0;
}
