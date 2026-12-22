# Chapter 5 — System Configuration from the Graphical Interface — 01:34:29

## Các mục cấu hình thường gặp

Trong phần Settings/System Settings, thường có các mục: màn hình, bàn phím, ngôn ngữ, thời gian, âm thanh, mạng, máy in, tài khoản, quyền riêng tư và thiết bị ngoại vi. Nhãn và vị trí thay đổi tùy desktop environment và distro.

## Cài đặt và cập nhật phần mềm

GUI software center thường là giao diện cho kho phần mềm của distro hoặc định dạng đóng gói khác. Trước khi cài, kiểm tra tên nhà phát hành, nguồn gói, quyền yêu cầu và cập nhật gần đây. Trên máy quản lý bởi tổ chức, chính sách có thể giới hạn nguồn cài phần mềm.

## Nguyên tắc cấu hình

1. Xác định thay đổi ảnh hưởng tài khoản hiện tại hay toàn hệ thống.
2. Ghi lại giá trị cũ khi thay đổi kết nối hoặc cấu hình quan trọng.
3. Đổi một thiết lập mỗi lần và kiểm tra kết quả.
4. Dùng quyền quản trị khi thật sự cần; không chạy ứng dụng GUI với quyền root theo thói quen.

Một số thiết lập cũng có thể xem hoặc quản lý bằng CLI, ví dụ `timedatectl` trên hệ thống systemd và `nmcli` trên máy dùng NetworkManager.
