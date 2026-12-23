# git commit Saving Changes Permanently

## Commit lưu điều gì?

Commit tạo một mốc trong lịch sử local từ snapshot của staging area. Nó chứa hash, tác giả, thời gian, message và tham chiếu tới commit cha. Chỉ những nội dung staged được đưa vào commit.

```bash
git status
git diff --staged
git commit -m "Add installation instructions"
git log --oneline
```

## Viết commit message

Message nên nói thay đổi làm gì, ngắn và cụ thể: `Add login validation`, `Fix typo in README`. Tránh message mơ hồ như `update`, `stuff`, `changes`.

## Commit chưa phải push

Commit chỉ lưu ở repository local. Muốn chia sẻ lên GitHub cần push. Có thể tạo nhiều commit local khi offline rồi push sau. Nếu thiếu tệp, stage và tạo commit bổ sung; nếu cần chỉnh commit cuối và chưa chia sẻ, có thể dùng `git commit --amend` cẩn thận.
