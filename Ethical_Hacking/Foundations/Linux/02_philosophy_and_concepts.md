# Chapter 2 — Linux Philosophy and Concepts — 00:07:39

## Các ý tưởng chính

- Nhiều công cụ nhỏ tập trung làm tốt một việc và có thể kết hợp qua pipeline.
- Tệp và thư mục là cách biểu diễn phổ biến; thiết bị và một số giao diện hệ thống cũng xuất hiện dưới dạng tệp.
- Cấu hình thường được lưu ở tệp văn bản, giúp đọc, tìm kiếm và tự động hóa.
- Quyền truy cập được kiểm soát theo chủ sở hữu, nhóm và người dùng khác.
- Shell cho phép ghép lệnh để lặp lại công việc; hệ thống có thể được sử dụng qua nhiều giao diện khác nhau.

## Một số khái niệm

- **Multiuser:** nhiều tài khoản có thể cùng tồn tại, mỗi tài khoản có quyền riêng.
- **Multitasking:** nhiều tiến trình được hệ điều hành lập lịch thực thi.
- **Open source:** mã nguồn được cấp phép cho phép xem, sửa và phân phối theo điều kiện giấy phép.
- **Service/daemon:** tiến trình nền cung cấp chức năng như đăng nhập hoặc mạng.

## Ví dụ kết hợp lệnh

```bash
ls -la | less          # chuyển kết quả của ls sang trình xem phân trang
grep -i 'error' app.log
```

Pipeline (`|`) nối stdout của lệnh trước vào stdin của lệnh sau. Nên học rõ từng lệnh trước khi ghép chuỗi dài.
