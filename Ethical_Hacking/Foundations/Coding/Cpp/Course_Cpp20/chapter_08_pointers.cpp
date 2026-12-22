#include <iostream>
#include <memory>
#include <new>

int main() {
    int value = 10;
    int* pointer = &value;
    std::cout << "value/address: " << *pointer << " / " << static_cast<void*>(pointer) << '\n';
    *pointer = 20;
    std::cout << "after dereference assignment: " << value << '\n';

    int values[]{2, 4, 6};
    int* cursor = values;
    std::cout << "array via pointer: " << *cursor << ' ' << *(cursor + 1) << ' ' << *(cursor + 2) << '\n';

    const char* text = "read-only string literal"; // không ghi qua pointer
    std::cout << text << '\n';

    // Local variable thường có automatic storage duration; new cấp phát dynamic storage.
    // Prefer smart pointer để ownership tự giải phóng, kể cả khi scope thoát sớm.
    auto owned = std::make_unique<int>(42);
    std::cout << "unique_ptr value: " << *owned << '\n';

    int* maybe = new (std::nothrow) int(7);
    if (maybe) {
        std::cout << "nothrow new: " << *maybe << '\n';
        delete maybe;
        maybe = nullptr;
    } else {
        std::cerr << "allocation failed\n";
    }

    auto array = std::make_unique<int[]>(3);
    for (int i = 0; i < 3; ++i) array[i] = i * i;
    std::cout << "dynamic array: ";
    for (int i = 0; i < 3; ++i) std::cout << array[i] << ' ';
    std::cout << '\n';

    // Dangling pointer: không dereference sau khi object hết lifetime.
    // Memory leak: không làm mất pointer duy nhất trước khi giải phóng allocation.
}
