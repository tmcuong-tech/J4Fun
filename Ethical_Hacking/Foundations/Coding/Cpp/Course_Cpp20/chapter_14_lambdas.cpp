#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    auto add = [](int left, int right) { return left + right; };
    std::cout << "lambda sum = " << add(3, 4) << '\n';

    int threshold = 5;
    auto greater_than_threshold = [threshold](int value) { return value > threshold; };
    std::vector<int> values{1, 8, 3, 10, 5};
    std::cout << "greater than threshold: ";
    for (int value : values)
        if (greater_than_threshold(value)) std::cout << value << ' ';
    std::cout << '\n';

    int total = 0;
    std::for_each(values.begin(), values.end(), [&total](int value) { total += value; });
    std::cout << "sum via reference capture = " << total << '\n';

    // [=] capture all used local variables by value; [&] captures by reference.
    // Avoid broad reference capture if the lambda can outlive those local variables.
    auto print_with_offset = [=](int value) { std::cout << value + threshold << ' '; };
    for (int value : values) print_with_offset(value);
    std::cout << '\n';
}
