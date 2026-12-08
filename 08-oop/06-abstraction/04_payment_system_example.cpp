// Abstraction in practice: checkout code depends only on the PaymentMethod
// interface. Adding a new payment type needs no change to checkout().
#include <iostream>
#include <memory>
#include <string>
#include <utility>
#include <vector>

class PaymentMethod {
public:
    virtual bool pay(double amount) = 0;
    virtual std::string name() const = 0;
    virtual ~PaymentMethod() = default;
};

class Card : public PaymentMethod {
    double limit_;

public:
    explicit Card(double limit) : limit_(limit) {}
    bool pay(double amount) override {
        if (amount > limit_)
            return false;
        limit_ -= amount;
        return true;
    }
    std::string name() const override { return "Card"; }
};

class Upi : public PaymentMethod {
    std::string vpa_;

public:
    explicit Upi(std::string vpa) : vpa_(std::move(vpa)) {}
    bool pay(double amount) override { return amount <= 100000; }   // per-transaction cap
    std::string name() const override { return "UPI (" + vpa_ + ")"; }
};

class Wallet : public PaymentMethod {
    double balance_;

public:
    explicit Wallet(double balance) : balance_(balance) {}
    bool pay(double amount) override {
        if (amount > balance_)
            return false;
        balance_ -= amount;
        return true;
    }
    std::string name() const override { return "Wallet"; }
};

void checkout(PaymentMethod& method, double amount) {
    std::cout << "Paying " << amount << " by " << method.name() << ": "
              << (method.pay(amount) ? "approved" : "declined") << '\n';
}

int main() {
    std::vector<std::unique_ptr<PaymentMethod>> methods;
    methods.push_back(std::make_unique<Card>(5000));
    methods.push_back(std::make_unique<Upi>("abhi@bank"));
    methods.push_back(std::make_unique<Wallet>(300));

    for (auto& m : methods)
        checkout(*m, 1200);
    return 0;
}
