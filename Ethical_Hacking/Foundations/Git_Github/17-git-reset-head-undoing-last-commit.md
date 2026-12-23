# git reset HEAD Undoing Last Commit

## Reset là gì?

`git reset` di chuyển nhánh hiện tại về commit khác và tùy chế độ có thể thay đổi staging/working tree. Cần phân biệt reset với revert: reset viết lại vị trí lịch sử local; revert tạo commit mới đảo ngược thay đổi.

```bash
git reset --soft HEAD~1   # bỏ commit, giữ thay đổi staged
git reset HEAD~1          # mixed mặc định: giữ tệp, bỏ staging
git reset --hard HEAD~1   # bỏ commit và thay đổi trong working tree
```

`HEAD~1` là commit cha của HEAD. Dùng `git log --oneline` để xem hash trước khi thao tác.

## Cảnh báo thực hành

`--hard` có thể làm mất thay đổi chưa commit. Trước reset, lưu công việc bằng commit hoặc stash. Chỉ reset commit chưa chia sẻ với người khác; với lịch sử đã push, thường dùng `git revert` để tránh làm lệch lịch sử nhóm.

Để bỏ stage một tệp riêng, dùng `git restore --staged <file>`.
