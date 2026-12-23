# Git vs. GitHub Explained

## Git và GitHub khác nhau

**Git** là chương trình quản lý phiên bản, chạy local qua terminal hoặc tích hợp trong editor. **GitHub** là dịch vụ lưu trữ repository Git từ xa; GitHub bổ sung giao diện web, issue, Pull Request, review, quyền truy cập và automation.

Bạn có thể dùng Git mà không có GitHub, ví dụ quản lý lịch sử dự án hoàn toàn trên máy. Ngược lại, GitHub dùng Git để quản lý phiên bản repository.

## Hai thao tác dễ nhầm

- `git commit` ghi thay đổi staged vào lịch sử **local**.
- `git push` gửi commit từ local lên remote, chẳng hạn GitHub.

Tạo tài khoản GitHub không tự cài Git và tạo commit không tự upload. Khi làm việc nhóm, thường clone repo, tạo nhánh, commit, push nhánh và mở Pull Request.

## Mẹo

Khi lệnh Git thành công nhưng không thấy thay đổi trên trang GitHub, kiểm tra `git status`, `git log --oneline` và `git remote -v`; có thể bạn mới commit local mà chưa push.
