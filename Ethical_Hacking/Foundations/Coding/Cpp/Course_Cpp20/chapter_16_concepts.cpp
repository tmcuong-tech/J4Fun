#include <concepts>
#include <iostream>
#include <string>

template <typename T>
concept Printable = requires(const T& value) {
    { std::cout << value } -> std::same_as<std::ostream&>;
};

template <typename T>
concept AddableAndPrintable = requires(T left, T right) {
    { left + right } -> std::convertible_to<T>;
    { std::cout << left } -> std::same_as<std::ostream&>;
};

template <std::integral T>
T twice(T value) { return value * 2; }

template <typename T>
requires AddableAndPrintable<T>
T add_and_print(T left, T right) {
    T result = left + right;
    std::cout << result << '\n';
    return result;
}

template <typename T>
void print_value(const T& value) requires Printable<T> {
    std::cout << value << '\n';
}

int main() {
    std::cout << twice(21) << '\n';
    add_and_print(2.5, 3.0);
    print_value(std::string("concept constrained"));
    // print_value(std::vector<int>{}); // không thỏa Printable: không có ostream << vector
}
