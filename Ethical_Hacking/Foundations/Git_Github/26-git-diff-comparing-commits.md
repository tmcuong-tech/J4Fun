# git diff Comparing Commits

## So sánh thay đổi

`git diff` mặc định so working tree với staging area; `git diff --staged` so staging với commit hiện tại. So sánh hai commit bằng:

```bash
git diff <commit-a> <commit-b>
git diff HEAD~1 HEAD
```

Dòng bắt đầu `-` bị xóa, dòng `+` được thêm. Header cho biết tệp và vùng dòng thay đổi. Có thể giới hạn theo đường dẫn: `git diff HEAD~1 HEAD -- README.md`.

## Dùng diff trước commit

```bash
git diff
git diff --staged
```

Đây là bước review quan trọng để phát hiện debug code, secret, thay đổi ngoài ý muốn hoặc lỗi định dạng. Nếu diff trống, có thể chưa có khác biệt ở vùng đang so sánh hoặc thay đổi đã được stage/commit.

`git diff --stat` cho bản tóm tắt số dòng; `git diff --word-diff` hữu ích khi chỉnh sửa văn bản.
