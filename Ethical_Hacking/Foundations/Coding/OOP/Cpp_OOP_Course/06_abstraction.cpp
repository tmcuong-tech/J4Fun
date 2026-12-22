#include <iostream>
#include <memory>
#include <vector>

// Interface tells callers what a payment method can do, not how it does it.
class PaymentMethod {
public:
    virtual ~PaymentMethod() = default;
    virtual bool pay(double amount) = 0; // pure virtual: PaymentMethod is abstract
};

class CashPayment : public PaymentMethod {
public:
    bool pay(double amount) override {
        std::cout << "Pay " << amount << " in cash\n";
        return amount > 0;
    }
};

class CardPayment : public PaymentMethod {
public:
    explicit CardPayment(unsigned int last_four) : last_four_(last_four) {}
    bool pay(double amount) override {
        std::cout << "Charge card ending " << last_four_ << " for " << amount << '\n';
        return amount > 0;
    }
private:
    unsigned int last_four_; // implementation detail hidden from PaymentMethod users
};

int main() {
    std::vector<std::unique_ptr<PaymentMethod>> methods;
    methods.push_back(std::make_unique<CashPayment>());
    methods.push_back(std::make_unique<CardPayment>(1234));
    for (const auto& method : methods) method->pay(25.50);
}
