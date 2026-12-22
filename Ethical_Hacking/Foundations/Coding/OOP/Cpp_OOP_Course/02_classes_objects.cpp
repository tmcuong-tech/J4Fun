#include <iostream>
#include <string>
#include <utility>

class Car {
public:
    Car(std::string make, std::string model, int year)
        : make_(std::move(make)), model_(std::move(model)), year_(year) {}

    void start() const { std::cout << make_ << ' ' << model_ << " started\n"; }
    void show_info() const {
        std::cout << year_ << ' ' << make_ << ' ' << model_ << '\n';
    }

private:
    std::string make_;  // state/data
    std::string model_;
    int year_;
};

int main() {
    Car first("Toyota", "Corolla", 2022);
    Car second("Honda", "Civic", 2024);
    first.show_info();
    second.start();
}
