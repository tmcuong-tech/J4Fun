# Checking Out Previous Commits Time Travel

## Xem phiên bản cũ

Dùng `git log --oneline --all` để tìm commit, sau đó:

```bash
git switch --detach <commit-hash>
```

Detached HEAD nghĩa là HEAD trỏ trực tiếp vào commit, không trỏ theo branch. Đây là trạng thái hữu ích để xem hoặc chạy thử code cũ; không nên tạo commit quan trọng ở đó nếu chưa tạo branch.

## Tạo branch từ commit cũ

```bash
git switch -c investigate-old-version <commit-hash>
```

Branch mới giữ lại các commit bạn tạo từ điểm đó. Quay lại branch thông thường bằng `git switch main`.

## Khôi phục một tệp

Nếu chỉ cần lấy tệp cũ, không cần chuyển toàn repo:

```bash
git restore --source=<commit-hash> -- path/to/file
```

Kiểm tra `git diff` trước khi commit để xác nhận đúng phiên bản mong muốn.
