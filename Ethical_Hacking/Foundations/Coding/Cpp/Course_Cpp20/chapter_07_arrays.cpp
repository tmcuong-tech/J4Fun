#include <cstddef>
#include <iostream>
#include <iterator>

int main() {
    int scores[]{82, 95, 71, 88};
    constexpr std::size_t count = std::size(scores);
    std::cout << "size = " << count << '\n';
    for (std::size_t i = 0; i < count; ++i) std::cout << scores[i] << ' ';
    std::cout << '\n';

    char word[]{'c', '+', '+', '\0'}; // C string phải có null terminator
    std::cout << word << '\n';

    // Không truy cập scores[count] (out of bounds); raw array không tự kiểm tra bounds.
    // Dùng std::array::at() nếu muốn kiểm tra bounds khi truy cập.
    int matrix[2][3]{{1, 2, 3}, {4, 5, 6}};
    for (const auto& row : matrix) {
        for (int value : row) std::cout << value << ' ';
        std::cout << '\n';
    }
}
