#include <cstddef>
#include <cstring>
#include <iostream>

void print_array(const int* values, std::size_t count) {
    for (std::size_t i = 0; i < count; ++i) std::cout << values[i] << ' ';
    std::cout << '\n';
}

void add_one(int* values, std::size_t count) {
    for (std::size_t i = 0; i < count; ++i) ++values[i];
}

void print_c_string(const char* text) {
    // Caller phải truyền C string kết thúc bằng '\0'.
    for (const char* p = text; *p != '\0'; ++p) std::cout << *p;
    std::cout << '\n';
}

int main() {
    int numbers[] = {3, 6, 9, 12};
    int* p = numbers; // tên array trong biểu thức thường decay thành pointer phần tử đầu
    std::cout << "numbers[2] = " << numbers[2] << ", *(p + 2) = " << *(p + 2) << '\n';
    std::cout << "sizeof(numbers) = " << sizeof(numbers)
              << ", sizeof(p) = " << sizeof(p) << " (pointer size phụ thuộc nền tảng)\n";
    print_array(numbers, sizeof(numbers) / sizeof(numbers[0]));
    add_one(numbers, sizeof(numbers) / sizeof(numbers[0]));
    std::cout << "after add_one: "; print_array(numbers, 4);

    // Array of pointers: mỗi phần tử là một pointer char.
    const char* names[] = {"An", "Binh", "Chi"};
    for (const char* name : names) std::cout << name << ' ';
    std::cout << '\n';

    // Writable character array có capacity đủ cho terminator.
    char greeting[] = "Hello";
    greeting[0] = 'h';
    std::cout << greeting << '\n';
    const char* literal = "read only text";
    std::cout << "literal through const char*: "; print_c_string(literal);
    // Không ghi vào literal: char* bad = "text"; bad[0] = 'T'; // undefined behavior

    char copied[32];
    const char* source = "pointer";
    std::strncpy(copied, source, sizeof(copied) - 1);
    copied[sizeof(copied) - 1] = '\0';
    std::cout << "copied C string: " << copied << '\n';

    constexpr std::size_t ROWS = 2, COLS = 3;
    int matrix[ROWS][COLS] = {{1, 2, 3}, {4, 5, 6}};
    int (*row_pointer)[COLS] = matrix; // pointer tới một hàng gồm COLS int
    std::cout << "matrix[1][2] = " << matrix[1][2]
              << ", via pointer = " << *(*(row_pointer + 1) + 2) << '\n';
    for (std::size_t row = 0; row < ROWS; ++row) {
        for (std::size_t col = 0; col < COLS; ++col)
            std::cout << *(*(matrix + row) + col) << ' ';
        std::cout << '\n';
    }

    // Mảng 3D: pointer type phải giữ kích thước các chiều còn lại.
    int cube[2][2][3] = {{{1, 2, 3}, {4, 5, 6}}, {{7, 8, 9}, {10, 11, 12}}};
    int (*plane_pointer)[2][3] = cube;
    std::cout << "cube[1][0][2] via pointer = " << (*(*(plane_pointer + 1) + 0))[2] << '\n';
}
