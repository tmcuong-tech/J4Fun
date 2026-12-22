#include <cstddef>
#include <iostream>
#include <string>

void set_to_99(int* address) {
    if (address) *address = 99;
}

void swap_by_pointer(int* left, int* right) {
    if (!left || !right) return;
    int temporary = *left;
    *left = *right;
    *right = temporary;
}

void increment_by_reference(int& value) { ++value; }

void set_pointer_to(int** destination, int* target) {
    if (destination) *destination = target;
}

int main() {
    // Pointer lưu địa chỉ của object; *p dereference địa chỉ đó.
    int number = 42;
    int* p = &number;
    std::cout << "number = " << number << '\n';
    std::cout << "address = " << static_cast<const void*>(p) << '\n';
    std::cout << "*p = " << *p << '\n';
    *p = 50;
    std::cout << "after *p = 50, number = " << number << '\n';

    int* null_pointer = nullptr;
    std::cout << "p is null? " << (null_pointer == nullptr ? "yes" : "no") << '\n';

    // Kiểu pointer cần khớp với kiểu object khi dereference.
    double measurement = 3.5;
    double* double_pointer = &measurement;
    std::cout << "double through pointer = " << *double_pointer << '\n';
    const int fixed_number = 8;
    const int* pointer_to_const = &fixed_number; // không sửa object qua pointer
    int* const const_pointer = &number; // pointer không thể đổi sang địa chỉ khác
    std::cout << "pointer-to-const = " << *pointer_to_const
              << ", const-pointer = " << *const_pointer << '\n';

    // void* có thể giữ địa chỉ object, nhưng cần cast về kiểu cụ thể trước khi đọc.
    void* generic_pointer = &number;
    int* typed_pointer = static_cast<int*>(generic_pointer); // cast hợp lệ vì trỏ tới int
    std::cout << "void* cast back to int*: " << *typed_pointer << '\n';

    // Pointer arithmetic dịch theo sizeof(type); chỉ hợp lệ trong cùng array.
    int values[] = {10, 20, 30, 40};
    int* current = values;
    std::cout << "array via pointer: ";
    for (std::size_t i = 0; i < 4; ++i) std::cout << *(current + i) << ' ';
    int* one_past_end = values + 4; // được tạo/so sánh, không dereference
    std::cout << "\none-past pointer reached? " << (current + 4 == one_past_end) << '\n';

    // Pointer-to-pointer giữ địa chỉ của một pointer variable.
    int first = 7, second = 12;
    int* selected = &first;
    int** pointer_to_pointer = &selected;
    std::cout << "**pp before = " << **pointer_to_pointer << '\n';
    set_pointer_to(pointer_to_pointer, &second);
    std::cout << "**pp after = " << **pointer_to_pointer << '\n';

    // C call-by-value không thể sửa biến caller; pointer cho phép sửa object caller.
    int score = 5;
    set_to_99(&score);
    std::cout << "after pointer argument: " << score << '\n';
    int a = 1, b = 2;
    swap_by_pointer(&a, &b);
    std::cout << "swap via pointers: " << a << ", " << b << '\n';

    // C++ có reference làm cú pháp call-by-reference gọn hơn.
    increment_by_reference(score);
    std::cout << "after C++ reference argument: " << score << '\n';
}
