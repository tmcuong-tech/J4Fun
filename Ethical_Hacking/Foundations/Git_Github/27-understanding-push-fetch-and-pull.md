# Understanding Push Fetch and Pull

## Ba lệnh đồng bộ

- **Push:** gửi commit local lên remote.
- **Fetch:** tải commit và refs remote về, nhưng không sửa branch hiện tại.
- **Pull:** fetch rồi tích hợp vào branch hiện tại (thường bằng merge; có thể cấu hình rebase).

```bash
git fetch origin
git status
git pull
git push
```

Dòng lệnh có khoảng trắng đầu không cần thiết; dùng `git push` bình thường. Kiểm tra `git remote -v` để xem remote nào đang cấu hình.

## Chọn thao tác

Dùng fetch trước khi muốn xem remote thay đổi rồi mới quyết định merge. Dùng pull khi muốn cập nhật branch hiện tại ngay. Push sau khi commit local và muốn chia sẻ.

Nếu push bị từ chối vì remote có commit mới, fetch/pull và xử lý tích hợp trước rồi push lại. Không dùng force push như cách sửa mặc định.

