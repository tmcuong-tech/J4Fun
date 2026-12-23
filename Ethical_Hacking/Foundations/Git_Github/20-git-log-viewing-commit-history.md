# git log Viewing Commit History

## Xem commit history

```bash
git log
git log --oneline
git log --oneline --graph --decorate --all
```

Mỗi mục log cho biết hash, tác giả, ngày và message. Hash đầy đủ nhận diện commit; dạng rút gọn thường đủ cho lệnh nếu không bị nhập nhằng. `--graph` vẽ nhánh hợp nhất, `--all` bao gồm các nhánh và `--decorate` hiển thị tên branch/tag.

## Xem chi tiết

```bash
git show <commit-hash>
git show --stat <commit-hash>
git log -- README.md
```

`git show` hiển thị metadata và diff của commit. Có thể giới hạn lịch sử cho một tệp hoặc dùng `--since="2 weeks ago"`, `--author="Name"` để lọc.

## Tìm commit

Tìm hash bằng log rồi dùng hash đó trong `git diff`, `git revert` hoặc `git switch --detach`. Luôn xác nhận đúng commit trước lệnh có tác động.
