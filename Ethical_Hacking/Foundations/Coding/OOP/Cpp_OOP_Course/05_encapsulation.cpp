#include <iostream>
#include <stdexcept>
#include <string>
#include <utility>

class BankAccount {
public:
    BankAccount(std::string owner, double initial_balance)
        : owner_(std::move(owner)), balance_(initial_balance) {
        if (initial_balance < 0) throw std::invalid_argument("initial balance cannot be negative");
    }

    bool deposit(double amount) {
        if (amount <= 0) return false;
        balance_ += amount;
        return true;
    }

    bool withdraw(double amount) {
        if (amount <= 0 || amount > balance_) return false;
        balance_ -= amount;
        return true;
    }

    double balance() const { return balance_; }
    const std::string& owner() const { return owner_; }

private:
    std::string owner_;
    double balance_; // private state can only change through validated operations
};

int main() {
    BankAccount account("An", 100.0);
    account.deposit(50.0);
    bool success = account.withdraw(30.0);
    std::cout << account.owner() << " balance=" << account.balance()
              << ", withdraw succeeded=" << std::boolalpha << success << '\n';
    // account.balance_ = -1000; // rejected: private member preserves the invariant
}
