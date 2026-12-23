# git stash Saving Unfinished Work

## Khi nào dùng stash?

Stash cất thay đổi chưa commit tạm thời, ví dụ cần chuyển branch để xử lý lỗi khẩn cấp nhưng chưa muốn tạo commit. Mặc định stash các sửa đổi tracked; thêm `-u` để bao gồm tệp untracked.

```bash
git stash push -m "WIP search page"
git stash push -u -m "Include new files"
git stash list
```

## Khôi phục stash

```bash
git stash apply stash@{0}  # giữ stash trong danh sách
git stash pop              # áp dụng rồi xóa stash đã áp dụng
git stash drop stash@{0}   # xóa một stash
```

Stash được áp dụng lên trạng thái hiện tại nên có thể phát sinh conflict. Kiểm tra `git status` và diff sau apply/pop. Stash không phải backup bền vững; với công việc dài hạn, commit trên branch riêng thường dễ theo dõi hơn.
