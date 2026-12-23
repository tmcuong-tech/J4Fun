# git revert Undoing Commits Safely

## Revert tạo commit đảo ngược

`git revert` đọc thay đổi của commit được chọn rồi tạo commit mới để đảo ngược chúng. Lịch sử cũ vẫn còn, nên phù hợp với branch đã push/chia sẻ:

```bash
git log --oneline
git revert <commit-hash>
git push
```

Git có thể mở editor để nhập message. Nếu có conflict, sửa tệp, `git add <file>`, rồi `git revert --continue`; hủy bằng `git revert --abort`.

## Revert khác reset

- **Revert:** thêm commit mới, an toàn hơn cho lịch sử dùng chung.
- **Reset:** di chuyển branch về commit khác, có thể viết lại lịch sử local.

Revert một merge commit cần xác định parent chính bằng `git revert -m 1 <merge-hash>`; chỉ dùng khi hiểu nhánh nào là mainline.
