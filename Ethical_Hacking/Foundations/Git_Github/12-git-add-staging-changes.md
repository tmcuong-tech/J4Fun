# git add Staging Changes

## Staging area là gì?

Staging area là nơi chọn chính xác những thay đổi sẽ đi vào commit kế tiếp. Nó cho phép commit một phần công việc, kể cả khi working tree còn các thay đổi khác.

```bash
git add README.md
git status
git diff --staged
git commit -m "Document setup"
```

Có thể stage một tệp, thư mục hoặc nhiều đường dẫn. Với tệp đã sửa nhiều phần, `git add -p` cho phép chọn từng hunk tương tác.

## Lưu ý quan trọng

Git stage nội dung tại thời điểm chạy `git add`. Nếu tiếp tục sửa tệp sau đó, chạy add lại để cập nhật phần staged. `git add` không tạo commit và không upload lên remote.

Trước commit, xem `git diff --staged` để xác nhận nội dung chính xác. Tránh stage file cấu hình cá nhân, credential, build output hoặc dữ liệu lớn không cần thiết.
