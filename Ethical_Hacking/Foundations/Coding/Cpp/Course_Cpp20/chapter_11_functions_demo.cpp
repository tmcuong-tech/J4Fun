#include "chapter_11_functions.hpp"

#include <iostream>

void pass_by_value(int value) { value = 0; }
void pass_by_pointer(int* value) { if (value) *value = 0; }
void pass_by_reference(int& value) { value = 0; }

int main() {
    int number = 8;
    pass_by_value(number);
    std::cout << "pass by value keeps caller value: " << number << '\n';
    pass_by_pointer(&number);
    std::cout << "pass by pointer changed it: " << number << '\n';
    number = 8;
    pass_by_reference(number);
    std::cout << "pass by reference changed it: " << number << '\n';

    print_separator();
    std::cout << "square(9) = " << square(9) << '\n';
}
