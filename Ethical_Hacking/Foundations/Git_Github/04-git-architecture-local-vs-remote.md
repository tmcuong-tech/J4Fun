# Git Architecture Local vs Remote

## Bốn vùng cần phân biệt

1. **Working directory:** tệp dự án đang được xem/sửa.
2. **Staging area (index):** danh sách nội dung sẽ nằm trong commit kế tiếp.
3. **Local repository:** các commit đã lưu ở máy.
4. **Remote repository:** repository ở máy chủ như GitHub.

Luồng dữ liệu: sửa tệp trong working directory → `git add` chọn nội dung vào staging → `git commit` lưu snapshot local → `git push` gửi commit lên remote. `git fetch` tải thông tin commit remote về nhưng chưa tích hợp; `git pull` tải và tích hợp.

```bash
git status                 # xem trạng thái giữa các vùng
git add README.md          # chọn tệp vào staging
git diff --staged          # xem nội dung sắp commit
git commit -m "Update docs"
git push
```

`git add` không upload, `git commit` cũng không upload. Dùng `git status` trước commit để xác nhận tệp staged đúng như mong muốn.
