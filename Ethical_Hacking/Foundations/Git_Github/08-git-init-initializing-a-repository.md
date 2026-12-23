# git init Initializing a Repository

## Khởi tạo repository

Đứng trong thư mục dự án rồi chạy:

```bash
git init
git status
```

Git tạo thư mục ẩn `.git` để lưu cấu hình, refs và object lịch sử. Không sửa/xóa thủ công `.git` khi chưa hiểu hậu quả. `git init` chỉ bật quản lý phiên bản local; nó không tự thêm tệp, tạo commit hay kết nối GitHub.

## Tạo commit đầu tiên

```bash
git add README.md
git status
git commit -m "Initial commit"
git log --oneline
```

`git add` chọn nội dung vào staging; `git commit` tạo mốc đầu tiên. Nếu Git hỏi danh tính tác giả, cấu hình `user.name` và `user.email` rồi thử lại.

## Lưu ý

Trước `git init`, xác nhận terminal đang ở đúng thư mục bằng `pwd`/`Get-Location`. Nếu repo đã tồn tại ở thư mục cha, lệnh `git status` vẫn có thể nhận diện repo đó.
