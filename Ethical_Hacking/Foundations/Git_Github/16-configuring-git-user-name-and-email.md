# Configuring Git User Name & Email

## Thiết lập danh tính commit

Git lưu tên và email tác giả trong metadata mỗi commit. Thiết lập toàn cục cho tài khoản máy:

```bash
git config --global user.name "Nguyen Van A"
git config --global user.email "you@example.com"
```

Thiết lập chỉ cho repository hiện tại bằng cách bỏ `--global`. Cấu hình local có độ ưu tiên cao hơn cấu hình global.

## Kiểm tra cấu hình

```bash
git config user.name
git config user.email
git config --list --show-origin
```

`--show-origin` cho biết giá trị đến từ file cấu hình nào. Email trong commit không phải thông tin xác thực; để hạn chế lộ email cá nhân, có thể dùng địa chỉ noreply do GitHub cung cấp.

Nếu lỡ ghi sai danh tính, sửa cấu hình chỉ ảnh hưởng commit tạo sau đó; commit cũ không tự thay đổi.
