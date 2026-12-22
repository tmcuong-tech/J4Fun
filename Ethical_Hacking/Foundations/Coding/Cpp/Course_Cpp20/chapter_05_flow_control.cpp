#include <iostream>

int main() {
    int score = 76;
    if (score >= 90) std::cout << "A\n";
    else if (score >= 70) std::cout << "B\n";
    else if (score >= 50) std::cout << "C\n";
    else std::cout << "Need practice\n";

    int option = 2;
    switch (option) {
        case 1: std::cout << "Start\n"; break;
        case 2: std::cout << "Settings\n"; break;
        case 3: std::cout << "Quit\n"; break;
        default: std::cout << "Unknown option\n";
    }

    const char* result = score >= 50 ? "passed" : "failed";
    std::cout << "Student " << result << '\n';
}
