# Git Branching Explained

## Branch là gì?

Branch là tên tham chiếu đến một commit, không phải bản sao riêng của toàn bộ thư mục. Khi commit trên branch, con trỏ branch di chuyển tới commit mới. `HEAD` cho biết vị trí hiện tại, thường trỏ đến branch đang checkout.

```bash
git branch                       # liệt kê branch local
git switch -c feature/search     # tạo và chuyển branch
git branch                       # branch hiện tại có dấu *
git switch main                  # quay về main
```

## Vì sao dùng branch?

Tách tính năng, sửa lỗi hoặc thử nghiệm khỏi nhánh ổn định. Nhánh nhỏ giúp review dễ và giảm ảnh hưởng giữa các công việc. Đặt tên mô tả như `feature/login` hoặc `fix/null-check`.

Commit trên branch riêng không tự xuất hiện trên main. Sau khi hoàn thành, merge hoặc mở Pull Request. Xóa branch đã tích hợp bằng `git branch -d feature/search`.
