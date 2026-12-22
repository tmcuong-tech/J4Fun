# Chapter 12 — User Environment — 04:49:25

## Tài khoản và môi trường

Shell cung cấp biến môi trường cho chương trình. `HOME` là thư mục cá nhân, `USER` thường là tên tài khoản, `SHELL` là shell đăng nhập mặc định và `PATH` là danh sách thư mục shell tìm lệnh.

```bash
whoami
id
printf '%s\n' "$HOME" "$SHELL"
printf '%s\n' "$PATH"
env | sort
```

## Shell variable và environment variable

```bash
course='Linux basics'       # biến shell
export COURSE='Linux'       # biến được truyền cho process con
printf '%s\n' "$course" "$COURSE"
```

Không đặt khoảng trắng quanh dấu `=` khi gán biến shell. Dùng `"$VAR"` để giữ nguyên khoảng trắng và tránh word splitting.

## Tệp cấu hình shell

Bash có thể đọc các tệp khởi tạo khác nhau tùy shell đăng nhập hay shell tương tác, ví dụ `~/.bashrc` và `~/.profile`. Trước khi chỉnh sửa, sao lưu tệp; sau đó mở shell mới hoặc nạp lại cấu hình phù hợp. Thay đổi `PATH` nên thêm thư mục cụ thể và tránh đưa thư mục không tin cậy vào đầu danh sách.

## Quyền quản trị

`sudo` cho phép người dùng được cấu hình chạy một lệnh với quyền cao hơn. Chỉ dùng cho lệnh cần thiết và xem lại chính xác lệnh trước khi xác nhận.
