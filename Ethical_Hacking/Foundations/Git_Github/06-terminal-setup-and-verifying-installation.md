# Terminal Setup & Verifying Installation

## Chọn terminal

Git có thể chạy trong Git Bash, PowerShell, Windows Terminal, macOS Terminal, Linux terminal hoặc terminal trong VS Code. Cú pháp Git cơ bản giống nhau, nhưng lệnh hệ điều hành như `ls`, `pwd`, `cat` có thể khác trong PowerShell.

## Định vị dự án

```bash
pwd                 # vị trí hiện tại trong Git Bash/macOS/Linux
cd path/to/project  # chuyển thư mục
git --version       # kiểm tra Git hoạt động
git config --list   # kiểm tra cấu hình
```

Trong PowerShell, `Get-Location` xem thư mục hiện tại; `Set-Location` hoặc `cd` để chuyển thư mục. Đường dẫn tương đối tính từ vị trí hiện tại.

## Thói quen tốt

Chạy `git status` sau khi vào thư mục để biết đây có phải repo không và branch nào đang hoạt động. Không chạy lệnh khởi tạo repo ở thư mục cha quá rộng, ví dụ thư mục Documents, nếu chỉ muốn quản lý một dự án con.
