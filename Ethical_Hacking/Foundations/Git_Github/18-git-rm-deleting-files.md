# git rm Deleting Files

## Xóa tệp có theo dõi

`git rm` xóa tệp khỏi working directory và đồng thời stage việc xóa:

```bash
git rm old-notes.txt
git status
git commit -m "Remove obsolete notes"
```

Việc xóa chỉ được ghi vào lịch sử khi commit. Các commit cũ vẫn lưu trạng thái trước khi xóa.

## Nếu đã xóa bằng trình quản lý tệp

```bash
git add -A
git status
git commit -m "Remove obsolete notes"
```

`git rm` thường từ chối xóa tệp có thay đổi chưa stage để tránh mất dữ liệu; nếu thực sự muốn ép xóa có `-f`, nhưng hãy kiểm tra nội dung trước.

## Khôi phục

Trước khi commit việc xóa, có thể khôi phục bằng `git restore <file>`. Sau khi commit, lấy tệp từ commit cũ bằng `git restore --source=<commit> -- <file>` rồi commit lại nếu muốn đưa tệp trở về.
