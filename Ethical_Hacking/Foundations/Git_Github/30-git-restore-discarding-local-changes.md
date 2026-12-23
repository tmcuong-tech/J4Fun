# git restore Discarding Local Changes

## Bỏ thay đổi trong working tree

`git restore <file>` khôi phục tệp về nội dung đã stage; nếu chưa stage, thường là nội dung commit hiện tại. Thay đổi bị bỏ có thể mất:

```bash
git diff
git restore README.md
git status
```

## Bỏ stage nhưng giữ sửa đổi

```bash
git restore --staged README.md
```

Lệnh này chỉ bỏ khỏi staging; nội dung vẫn còn trong tệp.

## Lấy nội dung từ nguồn cụ thể

```bash
git restore --source=HEAD~1 -- README.md
```

Lệnh đưa phiên bản từ commit cũ vào working tree; nó không tự commit. Xem `git diff` sau đó để xác nhận.

Phân biệt cú pháp theo vị trí: có `--staged` là thao tác staging; không có `--staged` là khôi phục nội dung tệp. Khi không chắc, tạo commit hoặc stash trước khi restore.
