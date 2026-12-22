#include <iostream>
#include <stdexcept>
#include <string>

struct DivisionResult {
    int quotient;
    int remainder;
};

DivisionResult divide(int numerator, int denominator) {
    if (denominator == 0) throw std::invalid_argument("denominator cannot be zero");
    return {numerator / denominator, numerator % denominator}; // return by value
}

bool try_divide(int numerator, int denominator, int& quotient, int& remainder) {
    if (denominator == 0) return false;
    quotient = numerator / denominator; // output parameters qua reference
    remainder = numerator % denominator;
    return true;
}

int main() {
    const DivisionResult result = divide(17, 5);
    std::cout << result.quotient << " remainder " << result.remainder << '\n';

    int quotient{}, remainder{};
    if (try_divide(17, 5, quotient, remainder))
        std::cout << quotient << " remainder " << remainder << '\n';

    std::string message = "returned object by value";
    std::cout << message << '\n';
}
