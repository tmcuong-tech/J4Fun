# Chapter 14 — Network Operations — 05:40:04

## Kiểm tra cấu hình và kết nối

```bash
ip address                 # giao diện và địa chỉ IP
ip route                   # bảng định tuyến
ping -c 4 example.com      # kiểm tra kết nối ICMP có giới hạn
ss -tuln                   # socket TCP/UDP đang lắng nghe
```

`ping` có thể bị mạng chặn dù dịch vụ vẫn hoạt động. `ip` là công cụ hiện đại để xem giao diện/route; `ifconfig` và `netstat` có thể không được cài mặc định.

## DNS và tải dữ liệu

```bash
getent hosts example.com
curl -I https://example.com
```

`getent` tra cứu qua cơ chế NSS của hệ thống. `curl -I` yêu cầu header HTTP; kiểm tra domain và nội dung trước khi tải/chạy bất cứ thứ gì.

## SSH

SSH cung cấp kết nối từ xa được mã hóa:

```bash
ssh user@host
```

Xác minh host key khi kết nối lần đầu qua kênh đáng tin cậy. Không tắt kiểm tra host key chỉ để bỏ qua cảnh báo. Có thể cấu hình alias và tùy chọn trong `~/.ssh/config`, với quyền tệp phù hợp.

## Chẩn đoán có thứ tự

1. Xem trạng thái giao diện bằng `ip address`.
2. Xem route bằng `ip route`.
3. Kiểm tra phân giải tên bằng `getent hosts`.
4. Kiểm tra endpoint/dịch vụ cụ thể, không kết luận chỉ từ ping.
5. Xem firewall, proxy và log liên quan nếu vẫn lỗi.

Tên công cụ và quyền quản lý mạng có thể khác theo distro, môi trường desktop và chính sách thiết bị.
