# Chapter 11 — Text Editors — 04:31:11

## Chọn trình soạn thảo

Linux có editor chạy trong terminal như `nano`, `vim` và ứng dụng GUI như GNOME Text Editor, Kate hoặc VS Code. Có thể bắt đầu với `nano` vì phím tắt được hiển thị ở cuối màn hình; Vim hiệu quả khi đã quen chế độ nhập và chế độ lệnh.

## Nano cơ bản

```bash
nano notes.txt
```

- `Ctrl+O`: lưu (Write Out), xác nhận tên tệp.
- `Ctrl+X`: thoát; nếu có thay đổi chưa lưu, chọn lưu hoặc bỏ.
- `Ctrl+W`: tìm văn bản.
- `Ctrl+K`: cắt dòng; `Ctrl+U`: dán lại.

## Vim cơ bản

```bash
vim notes.txt
```

- `i`: vào Insert mode để nhập.
- `Esc`: quay về Normal mode.
- `:w`: lưu; `:q`: thoát; `:wq`: lưu rồi thoát; `:q!`: thoát bỏ thay đổi.
- `/text`: tìm `text`; `n`: kết quả kế tiếp.

Luôn xác nhận tên tệp và vị trí trước khi ghi thay đổi, nhất là khi sửa cấu hình hệ thống.
