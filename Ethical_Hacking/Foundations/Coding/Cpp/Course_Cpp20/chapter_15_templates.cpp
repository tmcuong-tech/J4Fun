#include <iostream>
#include <string>
#include <utility>

template <typename T>
T maximum(T left, T right) { return left < right ? right : left; }

template <typename T>
void show(const T& value) { std::cout << value << '\n'; }

// Full specialization for const char*: compare string contents, not pointer addresses.
template <>
const char* maximum<const char*>(const char* left, const char* right) {
    return std::string(left) < std::string(right) ? right : left;
}

int main() {
    std::cout << maximum(3, 9) << '\n'; // T deduced as int
    std::cout << maximum<double>(3, 9.5) << '\n'; // explicit template argument
    show(std::string("template deduction"));

    int value = 4;
    show(value); // T deduced as int; const T& avoids copying larger objects
    std::cout << maximum("apple", "pear") << '\n';
}
