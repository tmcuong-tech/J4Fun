# git fetch vs git pull

## Fetch: tải về để xem trước

```bash
git fetch origin
git branch -r
git log --oneline HEAD..origin/main
```

Fetch cập nhật remote-tracking branch như `origin/main`, nhưng không tự thay đổi branch local hiện tại. Có thể so sánh hoặc xem diff trước:

```bash
git diff main origin/main
git merge origin/main
```

## Pull: tải và tích hợp

```bash
git pull origin main
```

Pull tương đương fetch rồi tích hợp thay đổi vào branch hiện tại. Nếu branch local có commit riêng, Git có thể tạo merge commit hoặc yêu cầu rebase tùy cấu hình; conflict cần được giải quyết như merge thông thường.

Dùng `git status` trước pull để biết working tree có sạch không. Người mới có thể dùng fetch rồi xem log/diff để hiểu thay đổi trước khi merge.
