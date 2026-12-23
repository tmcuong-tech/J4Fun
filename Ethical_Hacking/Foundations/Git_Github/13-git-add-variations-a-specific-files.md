# git add Variations . -A specific files

## Chọn phạm vi cần stage

```bash
git add file.txt       # chỉ một tệp
git add src/           # nội dung thư mục src
git add .              # thay đổi trong thư mục hiện tại và bên dưới
git add -A             # thêm, sửa và xóa trên toàn repository
git add -p             # chọn từng phần thay đổi tương tác
```

`git add .` hữu ích khi bạn đang ở gốc repo, nhưng phạm vi phụ thuộc thư mục hiện tại. `git add -A` thể hiện rõ ý định stage mọi thay đổi trong repo, gồm cả xóa tệp. `git add *` không tương đương hoàn toàn vì wildcard được shell mở rộng và có thể bỏ qua tệp ẩn.

## Quy trình an toàn

Chạy `git status` để biết thay đổi nào tồn tại, stage phạm vi cần thiết, rồi xem `git diff --staged`. Nếu vô tình stage tệp không mong muốn, bỏ stage bằng `git restore --staged <file>`; nội dung sửa vẫn còn.
