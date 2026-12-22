#include <algorithm>
#include <iostream>
#include <memory>
#include <stdexcept>
#include <vector>

// Có thể return pointer tới static object vì object sống đến hết chương trình.
const int* shared_limit() {
    static const int limit = 100;
    return &limit;
}

// Trả pointer vào vùng nhớ do caller quản lý; caller bảo đảm output còn sống.
int* find_first_even(int* values, std::size_t count) {
    for (std::size_t i = 0; i < count; ++i)
        if (values[i] % 2 == 0) return &values[i];
    return nullptr;
}

// Trả unique_ptr thể hiện ownership được chuyển về caller.
std::unique_ptr<int> make_number(int value) {
    return std::make_unique<int>(value);
}

// Không return địa chỉ biến local: sau khi hàm kết thúc, object đó hết lifetime.
// int* bad_pointer() { int local = 5; return &local; } // dangling pointer / undefined behavior

using BinaryOperation = int (*)(int, int);

int add(int a, int b) { return a + b; }
int multiply(int a, int b) { return a * b; }

int calculate(int a, int b, BinaryOperation operation) {
    if (!operation) throw std::invalid_argument("callback is null");
    return operation(a, b);
}

void apply_to_each(std::vector<int>& values, void (*callback)(int&)) {
    for (int& value : values) callback(value);
}
void double_value(int& value) { value *= 2; }

int main() {
    std::cout << "static pointer value = " << *shared_limit() << '\n';
    int values[] = {3, 7, 8, 11};
    if (int* even = find_first_even(values, 4)) {
        *even = 10;
        std::cout << "changed even value in caller array = " << *even << '\n';
    }

    auto owned_number = make_number(42);
    std::cout << "unique_ptr value = " << *owned_number << '\n';
    // unique_ptr tự delete khi ra khỏi scope; không gọi delete thủ công.

    BinaryOperation operation = add;
    std::cout << "callback add = " << calculate(4, 5, operation) << '\n';
    operation = multiply;
    std::cout << "callback multiply = " << calculate(4, 5, operation) << '\n';

    std::vector<int> items{1, 2, 3};
    apply_to_each(items, double_value);
    std::cout << "callback over array: ";
    for (int value : items) std::cout << value << ' ';
    std::cout << '\n';

    // Leak: cấp phát xong làm mất pointer trước khi delete/free thì không còn cách giải phóng.
    // int* leaked = new int(7); leaked = nullptr; // cố tình KHÔNG chạy; memory leak
    // Khắc phục: giữ ownership bằng unique_ptr/vector, hoặc đảm bảo delete đúng một lần.
    int* raw = new int(7);
    std::cout << "raw allocation before delete = " << *raw << '\n';
    delete raw;
    raw = nullptr;
}
