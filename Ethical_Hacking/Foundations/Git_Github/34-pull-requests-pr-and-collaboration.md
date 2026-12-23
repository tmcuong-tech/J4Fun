# Pull Requests PR & Collaboration

## Pull Request là gì?

Pull Request (PR) trên GitHub đề nghị tích hợp thay đổi từ branch nguồn vào branch đích. PR hiển thị diff, kiểm tra tự động, trao đổi review và lịch sử cập nhật. PR không phải lệnh Git; nó là quy trình cộng tác của nền tảng lưu trữ.

## Quy trình phổ biến

1. Tạo branch: `git switch -c feature/search`.
2. Sửa code, chạy kiểm tra cần thiết, stage và commit.
3. Push branch: `git push -u origin feature/search`.
4. Trên GitHub chọn **Compare & pull request**.
5. Mô tả mục tiêu, thay đổi và cách kiểm tra; chọn reviewer.
6. Xử lý góp ý bằng commit mới và push lên cùng branch.
7. Sau khi được duyệt và kiểm tra đạt, merge theo chính sách dự án.

PR nhỏ, có mục đích rõ và mô tả cách kiểm tra thường dễ review hơn. Không đưa secret hoặc tệp không liên quan vào PR.
