#include <cstdint>
#include <iostream>
#include <string>
#include <typeinfo>

int main() {
    int decimal = 42;
    int binary = 0b101010; // C++14 trở lên
    int hexadecimal = 0x2A;
    unsigned int positive_count = 12;
    long long population = 8'000'000'000LL;
    short small_number = 7;
    std::uint64_t large_id = 123456789ULL;

    float ratio = 0.5F;
    double precise = 3.1415926535;
    bool ready = true;
    char initial = 'C';
    std::string language = "C++";
    auto inferred = 2.5; // double, suy luận từ initializer

    std::cout << decimal << ' ' << binary << ' ' << hexadecimal << '\n';
    std::cout << positive_count << ' ' << population << ' ' << small_number << ' ' << large_id << '\n';
    std::cout << ratio << ' ' << precise << ' ' << std::boolalpha << ready << '\n';
    std::cout << initial << ' ' << language << ' ' << inferred << '\n';
    std::cout << "type of inferred: " << typeid(inferred).name() << '\n';

    // Chọn signed/unsigned và độ rộng kiểu có chủ đích; không giả định int luôn 32 bit.
}
