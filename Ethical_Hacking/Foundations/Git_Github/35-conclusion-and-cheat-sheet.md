# Conclusion & Cheat Sheet

## Tóm tắt lệnh

| Mục đích | Lệnh thường dùng |
|---|---|
| Xem trạng thái | `git status` |
| Stage | `git add <file>` |
| Commit | `git commit -m "message"` |
| Lịch sử | `git log --oneline --graph` |
| Nhánh | `git switch -c <branch>` |
| Tích hợp | `git merge <branch>` |
| So sánh | `git diff`, `git diff --staged` |
| Đồng bộ | `git fetch`, `git pull`, `git push` |
| Cất tạm | `git stash` |
| Đảo commit an toàn | `git revert <commit>` |

## Quy trình đề xuất

```bash
git status
git switch -c feature/my-change
# chỉnh sửa tệp
git diff
git add <file>
git diff --staged
git commit -m "Describe the change"
git push -u origin feature/my-change
```

## Thực hành

Tạo repo thử nghiệm, commit README, tạo branch, sửa cùng một tệp ở hai branch để luyện merge conflict, rồi push và mở PR. Trước lệnh phá hủy như `reset --hard`, luôn kiểm tra trạng thái và sao lưu công việc.
