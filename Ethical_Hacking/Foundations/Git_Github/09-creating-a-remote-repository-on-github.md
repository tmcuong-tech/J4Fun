# Creating a Remote Repository on GitHub

## Tạo repository trên GitHub

Trên GitHub chọn **New repository**, đặt tên ngắn gọn, thêm mô tả nếu cần và chọn public/private. Nếu đã có dự án local, tạo repo remote trống để tránh tạo hai lịch sử riêng biệt; README, license và `.gitignore` có thể thêm từ local.

## Kết nối local với remote

Sao chép URL HTTPS hoặc SSH từ trang repo:

```bash
git remote add origin https://github.com/USER/REPO.git
git remote -v
git branch -M main
git push -u origin main
```

`origin` chỉ là tên quy ước cho remote. `-u` thiết lập upstream cho nhánh; các lần push tiếp theo thường chỉ cần `git push`. Thay `USER/REPO` bằng địa chỉ repo của bạn.

## Xác thực

HTTPS có thể mở luồng đăng nhập/token; SSH cần key đã thêm vào tài khoản GitHub. Không đưa mật khẩu, token hoặc private key vào mã nguồn hay commit.
