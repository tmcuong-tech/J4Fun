# Chapter 3 — Linux Basics and System Startup — 00:16:37

## Cấu trúc filesystem cơ bản

Linux dùng một cây thư mục bắt đầu tại `/`. Một số vị trí thường gặp:

- `/` — gốc filesystem.
- `/home` — thư mục cá nhân của người dùng.
- `/root` — thư mục cá nhân của quản trị viên root.
- `/etc` — cấu hình hệ thống.
- `/var` — dữ liệu thay đổi như log và cache.
- `/tmp` — dữ liệu tạm.
- `/usr` — phần lớn chương trình và dữ liệu dùng chung.
- `/dev` — nút thiết bị.
- `/proc` — thông tin kernel và tiến trình được trình bày dạng filesystem ảo.

## Lệnh nhập môn

```bash
pwd                  # thư mục hiện tại
ls -lah              # liệt kê, gồm mục ẩn và kích thước dễ đọc
cd /var/log          # đổi thư mục
cd ~                 # về thư mục cá nhân
```

Đường dẫn bắt đầu bằng `/` là tuyệt đối; đường dẫn không bắt đầu bằng `/` được tính từ thư mục hiện tại. `.` là thư mục hiện tại, `..` là thư mục cha.

## Khởi động hệ thống

Luồng tổng quát: firmware (BIOS/UEFI) → bootloader → kernel và initramfs → tiến trình khởi tạo PID 1 (thường là `systemd`) → dịch vụ và giao diện đăng nhập. Tên và chi tiết các bước có thể thay đổi theo thiết bị và distro.

Lệnh xem trạng thái cơ bản:

```bash
uptime
systemctl --failed     # trên hệ thống dùng systemd
journalctl -b          # log của lần khởi động hiện tại
```
