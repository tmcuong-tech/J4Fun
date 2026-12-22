#include <iostream>

int main() {
    std::cout << "for: ";
    for (int i = 0; i < 5; ++i) std::cout << i << ' ';
    std::cout << '\n';

    int n = 3;
    std::cout << "while countdown: ";
    while (n > 0) std::cout << n-- << ' ';
    std::cout << '\n';

    int attempts = 0;
    do {
        std::cout << "do-while runs at least once; attempts=" << attempts << '\n';
        ++attempts;
    } while (attempts < 1);

    int sum = 0;
    for (int value = 1; value <= 10; ++value) {
        if (value % 2 == 0) continue;
        sum += value;
    }
    std::cout << "sum of odd numbers 1..10 = " << sum << '\n';
}
