#include <iostream>

void add_one(int* pointer) { if (pointer) ++(*pointer); }
void add_two(int& reference) { reference += 2; }

int main() {
    int number = 10;
    int* pointer = &number;
    int& reference = number; // reference phải gắn với object lúc khai báo
    add_one(pointer);
    add_two(reference);
    std::cout << "number = " << number << '\n';

    int another = 99;
    pointer = &another; // pointer có thể trỏ sang object khác
    reference = another; // gán giá trị vào number, reference vẫn alias number
    std::cout << "number through reference = " << reference
              << ", another = " << another << '\n';

    const int& read_only = number; // const reference không cho sửa qua alias này
    std::cout << read_only << '\n';
    // int& mutable_ref = 10; // không bind non-const lvalue reference vào temporary
}
