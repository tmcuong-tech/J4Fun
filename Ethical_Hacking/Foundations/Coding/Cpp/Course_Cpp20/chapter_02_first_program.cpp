#include <iostream>

// Đây là comment một dòng. Compiler bỏ qua comment.
/* Comment nhiều dòng có thể giải thích một khối code. */

int main() {
    std::cout << "Hello, C++20!\n"; // statement kết thúc bằng ;
    std::cout << "Nhap mot so nguyen: ";

    int value{};
    if (!(std::cin >> value)) {
        std::cerr << "Input khong hop le\n";
        return 1;
    }
    std::cout << "Ban vua nhap " << value << '\n';
    return 0;
}

// Build: compiler preprocess -> compile -> assemble -> link -> executable.
// Core language: cú pháp/ngữ nghĩa C++; standard library: iostream, string, ...;
// STL là phần container/iterator/algorithm trong standard library.
