# git reset Unstaging Files

## Bỏ tệp khỏi staging

Nếu đã chạy `git add` nhưng quyết định chưa đưa tệp đó vào commit, hãy unstage:

```bash
git restore --staged file.txt
git status
```

Tệp vẫn tồn tại và phần chỉnh sửa vẫn nằm trong working directory. Lệnh này chỉ thay đổi lựa chọn trong staging area, không xóa nội dung.

## Cú pháp cũ

```bash
git reset HEAD file.txt
```

Đây là dạng thường gặp trong tài liệu cũ. Với Git hiện đại, `git restore --staged` diễn đạt rõ ý định hơn.

## Phân biệt

- `git restore --staged <file>`: bỏ stage, giữ sửa đổi.
- `git restore <file>`: bỏ sửa đổi working tree, có thể làm mất nội dung chưa lưu.

Sau khi unstage, có thể sửa tệp, stage lại toàn bộ hoặc dùng `git add -p` chọn một phần.
