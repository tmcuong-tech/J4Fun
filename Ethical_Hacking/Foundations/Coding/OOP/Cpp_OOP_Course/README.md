# OOP trong C++ — code thực hành theo video

Các ví dụ theo [Object Oriented Programming (OOP) in C++ Course](https://youtu.be/wN0x9eZLix4). Code dùng C++17, mỗi `.cpp` là chương trình độc lập có `main()`.

## Biên dịch và chạy

Từ thư mục gốc repo:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic OOP/Cpp_OOP_Course/01_oop_introduction.cpp -o /tmp/oop_demo
/tmp/oop_demo
```

Thay tên file để chạy ví dụ khác.

## Mốc video → file

| Mốc | Chủ đề | File |
|---|---|---|
| [00:00:00](https://youtu.be/wN0x9eZLix4?t=0) – [00:03:17](https://youtu.be/wN0x9eZLix4?t=197) | Giới thiệu OOP, class và object | `01_oop_introduction.cpp`, `02_classes_objects.cpp` |
| [00:10:40](https://youtu.be/wN0x9eZLix4?t=640) | Access modifiers | `03_access_modifiers.cpp` |
| [00:17:26](https://youtu.be/wN0x9eZLix4?t=1046) | Constructors | `04_constructors.cpp` |
| [00:29:39](https://youtu.be/wN0x9eZLix4?t=1779) | Encapsulation | `05_encapsulation.cpp` |
| [00:39:50](https://youtu.be/wN0x9eZLix4?t=2390) | Abstraction | `06_abstraction.cpp` |
| [00:52:23](https://youtu.be/wN0x9eZLix4?t=3143) | Inheritance | `07_inheritance.cpp` |
| [01:15:43](https://youtu.be/wN0x9eZLix4?t=4543) | Polymorphism | `08_polymorphism.cpp` |
| [01:28:26](https://youtu.be/wN0x9eZLix4?t=5306) – [01:29:01](https://youtu.be/wN0x9eZLix4?t=5341) | Outro/bloopers | Phần tổng kết, không cần code riêng |

Các nguyên lý thường đi cùng nhau: encapsulation bảo vệ trạng thái, abstraction đưa ra giao diện, inheritance tạo quan hệ kiểu, polymorphism cho phép cùng giao diện có nhiều hành vi.
