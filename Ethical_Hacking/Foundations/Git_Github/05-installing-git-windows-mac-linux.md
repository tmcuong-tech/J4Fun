# Installing Git Windows Mac Linux

## Cài đặt Git

Tải bộ cài từ [git-scm.com](https://git-scm.com/downloads), chọn Windows, macOS hoặc Linux. Trên Windows, Git for Windows thường cài Git Bash; macOS có thể dùng bộ cài chính thức hoặc trình quản lý gói; Linux thường cài qua package manager của distro. Chọn cấu hình mặc định nếu bạn mới bắt đầu.

## Xác minh và cấu hình

Mở terminal mới sau cài đặt:

```bash
git --version
git config --global user.name "Tên của bạn"
git config --global user.email "you@example.com"
git config --global init.defaultBranch main
```

`--global` áp dụng cho tài khoản hệ điều hành; cấu hình trong repo hiện tại có thể ghi đè. Xem giá trị:

```bash
git config --list --show-origin
```

Tên và email là metadata được ghi vào commit, không phải mật khẩu đăng nhập. Nếu terminal báo không nhận diện `git`, kiểm tra PATH hoặc mở terminal mới.
