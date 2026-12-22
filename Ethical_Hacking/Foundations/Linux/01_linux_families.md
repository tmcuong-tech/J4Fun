# Chapter 1 — Linux Families — 00:01:38

## Distro và họ distro

Distro kết hợp kernel Linux với bộ công cụ, cấu hình mặc định, kho phần mềm và quy trình phát hành. Các distro thường chia sẻ gốc phần mềm và công cụ quản lý gói:

- **Debian family:** Debian, Ubuntu và các dẫn xuất; thường dùng gói `.deb`, công cụ `apt`/`dpkg`.
- **Red Hat family:** Fedora, Red Hat Enterprise Linux (RHEL), Rocky Linux, AlmaLinux; thường dùng RPM với `dnf`/`rpm`.
- **SUSE family:** openSUSE và SUSE Linux Enterprise; dùng RPM và thường quản lý bằng `zypper`.
- **Arch family:** Arch Linux và các dẫn xuất; dùng `pacman`, mô hình cập nhật liên tục.

Đây là phân nhóm khái quát; các bản phân phối có thể thay đổi công cụ hoặc chính sách theo phiên bản.

## Chọn distro

Xem xét mục đích sử dụng, thời gian hỗ trợ, mức độ ổn định, tài liệu, phần cứng cần hỗ trợ, kho phần mềm và mức quen thuộc. Máy chủ thường ưu tiên vòng đời hỗ trợ và khả năng vận hành nhất quán; máy cá nhân có thể ưu tiên trải nghiệm GUI và ứng dụng.

## Nhận diện hệ thống hiện tại

```bash
cat /etc/os-release
uname -r                 # phiên bản kernel
uname -m                 # kiến trúc máy
```

Tên lệnh cài gói phụ thuộc distro. Trên Debian/Ubuntu thường dùng `apt`; trên Fedora/RHEL dùng `dnf`; openSUSE thường dùng `zypper`.
