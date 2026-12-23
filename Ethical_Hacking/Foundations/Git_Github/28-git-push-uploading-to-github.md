# git push Uploading to GitHub

## Push nhánh lên GitHub

```bash
git push -u origin main
```

`origin` là remote, `main` là branch local cần gửi. `-u` đặt upstream để các lần sau có thể chạy `git push` và `git pull` không cần ghi remote/branch. Với branch tính năng:

```bash
git push -u origin feature/search
```

Sau đó GitHub hiển thị branch để mở Pull Request. Push gửi commit, không gửi thay đổi chưa commit; hãy kiểm tra `git status` và `git log --oneline` trước.

## Xác thực và lỗi thường gặp

HTTPS có thể cần đăng nhập hoặc token qua credential manager; SSH cần private/public key cấu hình đúng. `Permission denied` thường là sai tài khoản/quyền hoặc SSH key. `rejected` có thể do remote đã tiến lên; fetch/pull và tích hợp trước.

Force push có thể ghi đè lịch sử người khác. Chỉ cân nhắc trên branch cá nhân, hiểu ảnh hưởng và dùng `--force-with-lease` thay vì `--force` khi thực sự cần.
