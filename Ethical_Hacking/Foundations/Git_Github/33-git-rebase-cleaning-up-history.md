# git rebase Cleaning Up History

## Rebase làm gì?

Rebase lấy các commit riêng của branch hiện tại và phát lại chúng trên một commit nền mới. Kết quả thường có lịch sử tuyến tính, nhưng commit hash thay đổi vì commit mới được tạo.

```bash
git fetch origin
git switch feature/search
git rebase origin/main
```

Nếu conflict, giải quyết tệp, `git add <file>`, rồi `git rebase --continue`. Dùng `git rebase --abort` để quay về trước khi bắt đầu rebase.

## Rebase hay merge?

Merge giữ quan hệ phân nhánh và có thể tạo merge commit. Rebase viết lại chuỗi commit của branch để đặt trên nền mới. Cả hai đều tích hợp thay đổi; chọn theo quy ước nhóm.

## Quy tắc quan trọng

Không rebase commit đã chia sẻ với người khác nếu không phối hợp, vì mọi commit được viết lại và người khác có thể phải xử lý lịch sử phân kỳ. Rebase thường phù hợp với commit local/chưa push.
