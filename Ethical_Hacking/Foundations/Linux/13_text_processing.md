# Chapter 13 — Manipulating Text — 05:13:32

## Tìm và lọc

```bash
grep 'pattern' file.txt
grep -in 'error' app.log
sort names.txt
uniq -c sorted.txt
wc -l file.txt
```

`grep` tìm dòng khớp mẫu; `-i` bỏ phân biệt hoa thường, `-n` thêm số dòng. `uniq` chỉ gộp các dòng trùng liền kề, nên thường kết hợp `sort | uniq`.

## Trích cột với cut và awk

```bash
printf 'name,score\nAn,82\nBinh,95\n' | cut -d, -f1
printf 'name score\nAn 82\nBinh 95\n' | awk 'NR > 1 { print $1, $2 }'
```

`cut` thuận tiện cho delimiter cố định. `awk` xử lý theo dòng và trường; `$1`, `$2` là trường thứ nhất, thứ hai; `NR` là số dòng đã đọc.

## Thay thế với sed

```bash
printf 'red green\n' | sed 's/green/blue/'
```

Lệnh thay thế mặc định chỉ thay lần đầu trên mỗi dòng; thêm `g` để thay toàn bộ lần khớp trên dòng. Với thao tác sửa trực tiếp (`sed -i`), tạo bản sao lưu hoặc kiểm tra kết quả trên stdout trước.

## Pipeline

```bash
grep -i 'error' app.log | sort | uniq -c
```

Pipeline giúp ghép công cụ nhỏ. Khi xử lý dữ liệu quan trọng, kiểm tra từng bước và dùng dấu nháy để bảo vệ mẫu có ký tự đặc biệt.
