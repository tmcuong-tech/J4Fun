# What is Git & Version Control?

## Version control giải quyết vấn đề gì?

Khi sửa code mà chỉ lưu nhiều bản như `project-final2-final-real`, rất khó biết bản nào đúng hoặc phần nào gây lỗi. Version control lưu lại các thay đổi có chủ đích, cho phép so sánh và khôi phục phiên bản trước. Nhiều người có thể phát triển song song rồi tích hợp công việc.

## Git hoạt động thế nào?

Git là hệ thống quản lý phiên bản phân tán. Mỗi bản clone thường có toàn bộ lịch sử commit, nên có thể xem log và commit offline. Git nhận diện nội dung bằng đối tượng/hash và liên kết các commit thành lịch sử; không nên hiểu commit như một bản sao thư mục nặng được tạo lại toàn bộ mỗi lần.

## Thuật ngữ

- **Repository:** thư mục dự án được Git quản lý.
- **Commit:** mốc lịch sử bất biến chứa snapshot và metadata.
- **Diff:** phần khác nhau giữa hai trạng thái.
- **Working tree:** các tệp bạn đang mở và sửa.

Thực hành: sửa một dòng, chạy `git diff`, commit, sửa tiếp rồi so sánh lại.
