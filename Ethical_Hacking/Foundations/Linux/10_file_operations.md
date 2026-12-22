# Chapter 10 — File Operations — 04:07:51

## Tạo, xem và sao chép

```bash
touch notes.txt
cp notes.txt notes-copy.txt
mv notes-copy.txt archive.txt
mkdir -p practice/week1
cat notes.txt
less notes.txt
head -n 5 notes.txt
tail -n 5 notes.txt
```

`cp` sao chép; `mv` đổi tên hoặc di chuyển. `mkdir -p` tạo cả thư mục cha còn thiếu. Lệnh xem như `cat` phù hợp tệp nhỏ; `less` phù hợp tệp dài.

## Tìm kiếm và metadata

```bash
find . -type f -name '*.md'
file notes.txt
stat notes.txt
du -sh practice
df -h
```

`find` tìm trong cây thư mục; cẩn thận khi ghép nó với `-delete` hoặc `-exec`. `du` đo dung lượng nội dung; `df` báo dung lượng filesystem.

## Quyền truy cập

```bash
ls -l notes.txt
chmod u+x script.sh
```

Quyền `r`, `w`, `x` áp dụng cho chủ sở hữu, nhóm và người khác. Thư mục cần quyền `x` để đi qua. Không dùng `chmod -R 777` như cách sửa quyền chung; hãy cấp mức quyền nhỏ nhất cần thiết.

## Xóa tệp

`rm` thường xóa ngay, không chuyển vào thùng rác. Hãy kiểm tra đường dẫn bằng `pwd` và `ls` trước khi xóa; tránh wildcard hoặc tùy chọn đệ quy khi chưa xác nhận phạm vi.
