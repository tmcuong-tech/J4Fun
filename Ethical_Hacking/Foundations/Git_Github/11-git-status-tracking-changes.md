# git status Tracking Changes

## Đọc trạng thái repository

`git status` là lệnh an toàn nên dùng thường xuyên. Nó báo branch hiện tại, trạng thái đồng bộ với upstream và phân loại tệp: untracked, modified, staged hoặc deleted.

```bash
git status
git status --short
```

Ở dạng ngắn, `??` thường là tệp chưa được theo dõi; ` M` là thay đổi chưa stage; `M ` là thay đổi đã stage. Cột đầu mô tả staging, cột sau working tree.

## Vì sao cần kiểm tra?

Trước commit, status giúp tránh bỏ sót tệp hoặc đưa nhầm tệp vào lịch sử. Nếu tệp mới chưa xuất hiện, kiểm tra bạn đang ở đúng repo và không bị loại bởi `.gitignore`. Git chỉ theo dõi nội dung được thêm vào repo, không tự lưu mọi tệp trong máy.

Thực hành: tạo tệp mới, sửa tệp tracked, xóa tệp rồi chạy status để quan sát từng trạng thái.
