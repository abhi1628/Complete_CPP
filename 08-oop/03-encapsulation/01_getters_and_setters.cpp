// Encapsulation: keep data private and expose it only through member
// functions that enforce the rules. Here the balance can never go negative,
// because no code outside the class can touch it directly.
#include <iostream>
#include <string>
#include <utility>

class BankAccount {
    std::string owner_;
    double balance_ = 0;

public:
    explicit BankAccount(std::string owner) : owner_(std::move(owner)) {}

    const std::string& owner() const { return owner_; }
    double balance() const { return balance_; }

    bool deposit(double amount) {
        if (amount <= 0)
            return false;
        balance_ += amount;
        return true;
    }

    bool withdraw(double amount) {
        if (amount <= 0 || amount > balance_)
            return false;
        balance_ -= amount;
        return true;
    }
};

int main() {
    BankAccount acc("Abhishek");
    acc.deposit(5000);
    std::cout << "withdraw 1200: " << (acc.withdraw(1200) ? "ok" : "rejected") << '\n';
    std::cout << "withdraw 9000: " << (acc.withdraw(9000) ? "ok" : "rejected") << '\n';
    std::cout << "deposit -50:   " << (acc.deposit(-50) ? "ok" : "rejected") << '\n';
    std::cout << acc.owner() << "'s balance: " << acc.balance() << '\n';
    // acc.balance_ = 1e9;   // error: balance_ is private
    return 0;
}
