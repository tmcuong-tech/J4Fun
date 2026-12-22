# C++20 Course — code thực hành theo chương

Các ví dụ được tổ chức theo [C++ Programming Course - Beginner to Advanced](https://youtu.be/8jLOx1hD3_o). Phần setup công cụ là hướng dẫn trong README; từ chương 2 trở đi mỗi ví dụ có `main()` riêng. Code được viết lại để luyện chủ đề, không phải bản chép nguyên văn video.

## Công cụ

Cần compiler hỗ trợ C++20 (GCC, Clang hoặc MSVC) và editor tùy chọn như VS Code. Kiểm tra compiler bằng `g++ --version` hoặc `clang++ --version`. Trên Linux/macOS biên dịch ví dụ đơn:

```bash
g++ -std=c++20 -Wall -Wextra -pedantic Cpp/Course_Cpp20/chapter_02_first_program.cpp -o /tmp/cpp_example
/tmp/cpp_example
```

VS Code là editor; extension C/C++ cung cấp IntelliSense/debug integration, còn compiler thực sự biên dịch chương trình. Có thể dùng online compiler để thử snippet, nhưng ví dụ nhiều file cần compile cùng lúc.

## Chương trong video → file

| Chương video | Chủ đề | File |
|---|---|---|
| 1, [00:04:32](https://youtu.be/8jLOx1hD3_o?t=272) | Compiler, VS Code, cấu hình Windows/Linux/macOS, online compiler | README phần Công cụ |
| 2, [01:43:01](https://youtu.be/8jLOx1hD3_o?t=6181) | Program đầu tiên, comment, warning/error, I/O, execution model, STL | `chapter_02_first_program.cpp` |
| 3, [03:00:47](https://youtu.be/8jLOx1hD3_o?t=10847) | Kiểu dữ liệu, hệ số, số nguyên/thực, bool, char, auto | `chapter_03_variables_types.cpp` |
| 4, [04:46:46](https://youtu.be/8jLOx1hD3_o?t=17206) | Toán tử, precedence, increment, logic, limits, math, format | `chapter_04_operations.cpp` |
| 5, [07:01:58](https://youtu.be/8jLOx1hD3_o?t=25318) | if/else, switch, ternary | `chapter_05_flow_control.cpp` |
| 6, [07:53:49](https://youtu.be/8jLOx1hD3_o?t=28429) | for, while, do-while | `chapter_06_loops.cpp` |
| 7, [08:47:08](https://youtu.be/8jLOx1hD3_o?t=31628) | Array, kích thước, char array, bounds | `chapter_07_arrays.cpp` |
| 8, [09:53:23](https://youtu.be/8jLOx1hD3_o?t=35603) | Pointer, char pointer, memory map, dynamic allocation, null, leak | `chapter_08_pointers.cpp` |
| 9, [12:11:04](https://youtu.be/8jLOx1hD3_o?t=43864) | Reference, so sánh pointer/reference, const | `chapter_09_references.cpp` |
| 10, [12:44:29](https://youtu.be/8jLOx1hD3_o?t=45869) | Char, C string, `std::string` | `chapter_10_strings.cpp` |
| 11–12, [14:12:47](https://youtu.be/8jLOx1hD3_o?t=51167) – [16:03:20](https://youtu.be/8jLOx1hD3_o?t=57800) | Function, ODR, multi-file, pass value/pointer/reference, output parameters | `chapter_11_functions.*`, `chapter_12_function_outputs.cpp` |
| 13, [16:32:35](https://youtu.be/8jLOx1hD3_o?t=59555) | Function overloading | `chapter_13_overloading.cpp` |
| 14, [16:49:00](https://youtu.be/8jLOx1hD3_o?t=60540) | Lambda, capture list | `chapter_14_lambdas.cpp` |
| 15, [17:40:08](https://youtu.be/8jLOx1hD3_o?t=63608) | Function templates, deduction, reference, specialization | `chapter_15_templates.cpp` |
| 16, [19:04:31](https://youtu.be/8jLOx1hD3_o?t=68671) | C++20 concepts, `requires` | `chapter_16_concepts.cpp` |
| 17, [20:15:40](https://youtu.be/8jLOx1hD3_o?t=72940) | Class, constructor, destructor, `this`, `struct`, size | `chapter_17_classes.cpp` |
| 18, [22:52:43](https://youtu.be/8jLOx1hD3_o?t=82363) | Inheritance, access, constructor/destructor, reuse | `chapter_18_inheritance.cpp` |
| 19, [26:21:03](https://youtu.be/8jLOx1hD3_o?t=94863) | Static/dynamic binding, virtual, slicing, abstract class, RTTI | `chapter_19_polymorphism.cpp` |

## Build ví dụ nhiều file (Chapter 11)

```bash
g++ -std=c++20 -Wall -Wextra -pedantic \
  Cpp/Course_Cpp20/chapter_11_functions_demo.cpp \
  Cpp/Course_Cpp20/chapter_11_functions_impl.cpp \
  -o /tmp/functions_demo
/tmp/functions_demo
```

Header chỉ khai báo function; định nghĩa nằm trong một `.cpp`. Đừng include file `.cpp` vào file khác hoặc định nghĩa cùng function toàn cục nhiều lần (One Definition Rule).

Mọi file `chapter_*.cpp` khác đều có thể compile riêng với `-std=c++20`. Một số ví dụ cố ý dùng raw pointer để giải thích cơ chế; code quản lý bộ nhớ ưu tiên `std::unique_ptr`, `std::vector` và RAII.
