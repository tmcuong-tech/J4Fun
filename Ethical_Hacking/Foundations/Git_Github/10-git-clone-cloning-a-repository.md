# git clone Cloning a Repository

## Clone repository

`git clone` tạo bản local từ repository có sẵn, tải tệp và lịch sử Git, đồng thời thiết lập remote mặc định thường tên `origin`.

```bash
git clone https://github.com/USER/REPO.git
cd REPO
git status
git remote -v
```

Có thể chọn tên thư mục đích: `git clone <url> my-folder`. Clone phù hợp khi dự án đã ở GitHub; `git init` phù hợp khi bắt đầu từ thư mục local mới.

## Sau khi clone

Kiểm tra branch, remote và trạng thái trước khi sửa. Nếu repo có nhiều nhánh, dùng `git branch -a` để xem nhánh local và remote; chuyển nhánh cần làm bằng `git switch <branch>` sau khi nhánh đã có local.

Clone chỉ tạo bản sao trên máy. Commit mới vẫn local cho đến khi push, và quyền push phụ thuộc quyền truy cập của tài khoản.
