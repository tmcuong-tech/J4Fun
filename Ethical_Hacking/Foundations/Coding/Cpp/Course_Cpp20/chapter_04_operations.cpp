#include <iomanip>
#include <iostream>
#include <limits>
#include <cmath>

int main() {
    int a = 17, b = 5;
    std::cout << "+ - * / %: " << a + b << ' ' << a - b << ' ' << a * b << ' '
              << a / b << ' ' << a % b << " (integer division)\n";
    std::cout << "precedence: 2 + 3 * 4 = " << 2 + 3 * 4
              << "; parentheses: (2 + 3) * 4 = " << (2 + 3) * 4 << '\n';

    int count = 3;
    std::cout << "postfix returns old: " << count++ << ", now " << count << '\n';
    std::cout << "prefix returns new: " << ++count << '\n';
    count += 5; count *= 2;
    std::cout << "compound assignment: " << count << '\n';

    std::cout << std::boolalpha << (a > b) << ' ' << (a == b) << ' '
              << ((a > 0) && (b > 0)) << ' ' << ((a < 0) || (b == 5)) << '\n';
    int score = 82;
    std::cout << "grade: " << (score >= 50 ? "pass" : "retry") << '\n';

    double pi = std::acos(-1.0);
    std::cout << std::fixed << std::setprecision(3) << "pi = " << pi << '\n';
    std::cout << "int range: " << std::numeric_limits<int>::lowest() << " .. "
              << std::numeric_limits<int>::max() << '\n';
    std::cout << "sqrt(81) = " << std::sqrt(81.0) << '\n';

    // Một số kiểu integral đặc biệt: bool, char, signed/unsigned char, short, long.
    // Tránh signed overflow; trộn signed và unsigned có thể cho kết quả bất ngờ.
    unsigned int u = 1;
    std::cout << "unsigned wrap example: " << u - 2U << '\n';
}
