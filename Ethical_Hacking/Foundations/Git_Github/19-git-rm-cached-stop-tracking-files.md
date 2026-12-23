# git rm cached Stop Tracking Files

## Ngừng theo dõi nhưng giữ tệp local

`git rm --cached` gỡ tệp khỏi index mà không xóa bản trên máy. Dùng khi không muốn Git theo dõi tệp nữa:

```bash
git rm --cached .env
echo .env >> .gitignore
git add .gitignore
git commit -m "Ignore local environment file"
```

Trên PowerShell, có thể thêm dòng bằng `Add-Content .gitignore ".env"`. `.gitignore` ngăn các tệp chưa theo dõi được thêm trong tương lai; nó không tự bỏ theo dõi một tệp đã nằm trong Git nếu chưa dùng `git rm --cached`.

## Bảo vệ secret

Không commit mật khẩu, token, private key hoặc dữ liệu nhạy cảm. Nếu secret đã được push, xóa tệp ở commit mới là chưa đủ vì secret vẫn tồn tại trong lịch sử; hãy thu hồi/đổi secret trước và xử lý lịch sử theo quy trình phù hợp.
