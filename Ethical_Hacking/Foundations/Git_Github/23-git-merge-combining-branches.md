# git merge Combining Branches

## Hợp nhất branch bằng merge

Đang đứng trên branch nhận thay đổi, thường là `main`, rồi merge branch tính năng:

```bash
git switch main
git merge feature/search
git status
```

**Fast-forward** xảy ra khi branch nhận chưa có commit mới riêng; con trỏ chỉ tiến tới trước. Nếu hai branch đã phát triển song song, Git tạo merge commit để nối hai lịch sử. Có thể yêu cầu merge commit rõ ràng bằng `git merge --no-ff feature/search`.

## Sau merge

Kiểm tra kết quả, chạy ứng dụng/thử nghiệm phù hợp, commit nếu Git yêu cầu xử lý merge thủ công, sau đó push nhánh nhận. Xóa branch local đã tích hợp khi không còn cần: `git branch -d feature/search`.

## Nếu có vấn đề

`git merge --abort` hủy merge đang diễn ra và quay về trạng thái trước merge nếu Git còn đủ thông tin. Trước merge, kiểm tra working tree sạch để dễ phân biệt thay đổi cá nhân với nội dung hợp nhất.
