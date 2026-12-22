# Chapter 8 — Finding Linux Documentation — 03:25:50

## Các nguồn trợ giúp

```bash
man ls               # trang manual
ls --help            # trợ giúp ngắn của GNU ls
help cd              # trợ giúp cho Bash builtin
info coreutils       # tài liệu Info nếu đã cài
apropos network      # tìm manual theo mô tả
whatis passwd        # mô tả ngắn một lệnh
```

Trong `man`, tìm bằng `/từ_khóa`, nhấn `n` để tới kết quả sau, `q` để thoát. Số section phân biệt loại tài liệu; chẳng hạn `man 5 passwd` nói về định dạng tệp, còn `man 1 passwd` nói về lệnh nếu có.

## Khi cần tra cứu

1. Đọc `--help` hoặc `man` của đúng phiên bản lệnh.
2. Kiểm tra distro/phiên bản vì tùy chọn có thể khác.
3. Ưu tiên tài liệu chính thức của dự án hoặc distro.
4. Với lỗi, tìm nguyên văn thông báo nhưng loại bỏ thông tin riêng tư trước khi chia sẻ.

Ví dụ xác định lệnh có sẵn: `type systemctl`; xem phiên bản: `bash --version`.
