# git checkout Switching Branches

## Chuyển nhánh

Với Git hiện đại, `git switch` dành riêng cho thao tác chuyển branch:

```bash
git switch main
git switch -c feature/docs
```

`-c` vừa tạo branch vừa chuyển sang branch mới. Branch phải tồn tại local trước khi chuyển; nếu chỉ thấy ở remote, thường tạo local tracking branch bằng `git switch --track origin/name`.

## `git checkout` cũ

```bash
git checkout main
git checkout -b feature/docs
```

`checkout` vẫn hoạt động rộng rãi, nhưng còn dùng để checkout commit hoặc phiên bản tệp. `switch` và `restore` được thêm để làm rõ các ý định đó.

## Thay đổi chưa commit

Git có thể mang thay đổi sang branch khác nếu không gây xung đột, hoặc chặn chuyển branch để bảo vệ công việc. Trước khi chuyển, kiểm tra `git status`; commit, stash hoặc xử lý thay đổi nếu cần.
