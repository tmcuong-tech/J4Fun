# Pointers in C/C++ — code theo course

Các ví dụ bám theo [Pointers in C / C++ (Full Course)](https://youtu.be/zuegQmMdy8M). Code được viết lại để thực hành từng nhóm chủ đề, dùng C++17 cho các ví dụ C++ và C11 cho phần `malloc`/`calloc`/`realloc`/`free`. Mỗi file là chương trình độc lập.

## Biên dịch và chạy

Từ thư mục gốc repo:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic Ptr/01_pointer_basics.cpp -o /tmp/pointer_basics
/tmp/pointer_basics

gcc -std=c11 -Wall -Wextra -pedantic Ptr/03_dynamic_memory.c -o /tmp/dynamic_memory
/tmp/dynamic_memory
```

Các file C++ còn lại: `02_arrays_and_strings.cpp`, `04_returns_callbacks_leaks.cpp`.

## Mốc video → file

| Mốc | Chủ đề | File |
|---|---|---|
| [00:00:00](https://youtu.be/zuegQmMdy8M?t=0) – [00:10:29](https://youtu.be/zuegQmMdy8M?t=629) | Pointer, địa chỉ, dereference, thay đổi qua pointer | `01_pointer_basics.cpp` |
| [00:22:05](https://youtu.be/zuegQmMdy8M?t=1325) – [00:42:21](https://youtu.be/zuegQmMdy8M?t=2541) | Kiểu pointer, pointer arithmetic, `void*`, pointer-to-pointer, call by reference | `01_pointer_basics.cpp` |
| [00:56:36](https://youtu.be/zuegQmMdy8M?t=3396) – [01:05:18](https://youtu.be/zuegQmMdy8M?t=3918) | Pointer/array, array làm tham số hàm | `02_arrays_and_strings.cpp` |
| [01:18:10](https://youtu.be/zuegQmMdy8M?t=4690) – [01:32:49](https://youtu.be/zuegQmMdy8M?t=5569) | Character array, C string và pointer tới string literal | `02_arrays_and_strings.cpp` |
| [01:42:49](https://youtu.be/zuegQmMdy8M?t=6169) – [01:55:07](https://youtu.be/zuegQmMdy8M?t=6907) | Con trỏ tới mảng 2D và multidimensional array | `02_arrays_and_strings.cpp` |
| [02:11:50](https://youtu.be/zuegQmMdy8M?t=7910) – [02:29:14](https://youtu.be/zuegQmMdy8M?t=8954) | Stack/heap, cấp phát động và vòng đời bộ nhớ | `03_dynamic_memory.c`, `04_returns_callbacks_leaks.cpp` |
| [02:29:14](https://youtu.be/zuegQmMdy8M?t=8954) | C `malloc`, `calloc`, `realloc`, `free` | `03_dynamic_memory.c` |
| [02:36:48](https://youtu.be/zuegQmMdy8M?t=9408) | Trả pointer từ hàm | `04_returns_callbacks_leaks.cpp` |
| [03:02:01](https://youtu.be/zuegQmMdy8M?t=10921) – [03:13:57](https://youtu.be/zuegQmMdy8M?t=11637) | Function pointer và callback | `04_returns_callbacks_leaks.cpp` |
| [03:29:16](https://youtu.be/zuegQmMdy8M?t=12556) | Memory leak và quản lý ownership | `03_dynamic_memory.c`, `04_returns_callbacks_leaks.cpp` |

## Quy tắc an toàn khi học pointer

- Khởi tạo pointer bằng địa chỉ hợp lệ hoặc `nullptr`; kiểm tra trước khi dereference nếu pointer có thể rỗng.
- Chỉ làm pointer arithmetic bên trong cùng một array (hoặc tạo con trỏ one-past-the-end để so sánh); không dereference con trỏ one-past.
- Array truyền vào hàm thường decay thành pointer, nên phải truyền thêm kích thước.
- Không sửa string literal qua `char*`; dùng `const char*`. C string cần ký tự kết thúc `\0` và đủ capacity.
- Mỗi `malloc` cần một `free`; mỗi `new` cần `delete`; mỗi `new[]` cần `delete[]`. Không dùng lẫn các cặp này.
- Không return địa chỉ biến local. Với C++, ưu tiên object/value hoặc smart pointer; raw pointer trả về cần quy ước ownership rõ ràng.
- Code minh họa lỗi use-after-free/leak bằng comment, không cố tình chạy hành vi undefined hoặc để rò rỉ bộ nhớ.
