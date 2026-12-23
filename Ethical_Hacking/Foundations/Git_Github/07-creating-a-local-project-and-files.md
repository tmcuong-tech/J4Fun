# Creating a Local Project & Files

## Tạo thư mục dự án

Trước khi Git tham gia, dự án chỉ là thư mục và các tệp thông thường. Tạo thư mục riêng, vào bên trong và tạo README:

```bash
mkdir hello-git
cd hello-git
echo "# Hello Git" > README.md
```

Trên PowerShell có thể dùng `New-Item README.md` hoặc `Set-Content README.md "# Hello Git"`. Nội dung lệnh hệ điều hành khác nhau, nhưng Git hoạt động giống nhau.

## Kiểm tra tệp

Mở thư mục bằng editor, sửa `README.md`, rồi xem nội dung. README thường giới thiệu mục đích dự án, cách cài đặt/chạy và hướng dẫn sử dụng. Tên tệp phân biệt chữ hoa/thường trên nhiều hệ thống, vì vậy giữ cách viết nhất quán.

Ở bước này chưa có lịch sử Git. Chạy `git status` sẽ báo đây chưa phải repository. Bước tiếp theo là khởi tạo bằng `git init`.
