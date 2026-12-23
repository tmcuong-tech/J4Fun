# Resolving Merge Conflicts

## Nguyên nhân conflict

Conflict xảy ra khi Git không thể tự kết hợp hai thay đổi, thường do hai nhánh sửa cùng dòng hoặc một bên xóa tệp trong khi bên kia sửa. Conflict là tín hiệu cần người quyết định nội dung đúng, không phải lỗi làm hỏng repository.

## Cách giải quyết

1. Chạy `git status` để xem tệp đang xung đột.
2. Mở từng tệp; marker cho biết nội dung hai phía:

```text
<<<<<<< HEAD
nội dung nhánh hiện tại
=======
nội dung nhánh đang merge
>>>>>>> feature-name
```

3. Chọn hoặc kết hợp nội dung; xóa marker.
4. Xem lại tệp, stage bằng `git add <file>`, rồi hoàn tất merge bằng `git commit` nếu Git chưa tự tạo commit.

Dùng `git merge --abort` nếu muốn hủy. Không chỉ xóa marker một cách máy móc; cần đảm bảo kết quả đúng với cả hai thay đổi.
