#include <iostream>
#include <string>
#include <utility>

class Employee {
public:
    Employee(std::string name, int id) : name_(std::move(name)), id_(id) {
        std::cout << "Employee constructor\n";
    }
    void show_identity() const { std::cout << name_ << " (#" << id_ << ')'; }
protected:
    int team_code_ = 10;
private:
    std::string name_;
    int id_;
};

class Developer : public Employee {
public:
    Developer(std::string name, int id, std::string language)
        : Employee(std::move(name), id), language_(std::move(language)) {}
    void work() const {
        show_identity();
        std::cout << " develops in " << language_ << ", team " << team_code_ << '\n';
    }
private:
    std::string language_;
};

int main() {
    Developer developer("Binh", 204, "C++");
    developer.work();
    developer.show_identity(); // public base functionality is inherited
    std::cout << '\n';
}
