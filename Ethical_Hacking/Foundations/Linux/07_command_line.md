# Chapter 7 — Command Line Operations — 02:12:57

## Shell và cú pháp lệnh

Một lệnh thường có dạng `command [options] [arguments]`. Shell phân tích cú pháp, mở rộng biến/wildcard và chạy chương trình. Dấu nháy giúp giữ khoảng trắng trong một đối số:

```bash
printf '%s\n' 'hello world'
echo "$HOME"
```

`man command` mở hướng dẫn; `command --help` thường in phần trợ giúp ngắn. Dùng phím Tab để hoàn tất tên lệnh/tệp; mũi tên lên xem lịch sử lệnh.

## Lệnh hữu ích

```bash
type ls             # shell tìm lệnh ở đâu / alias hay builtin
which bash          # đường dẫn chương trình (nếu có which)
history             # lịch sử lệnh
clear               # xóa nội dung màn hình terminal
date                # ngày giờ hiện tại
whoami              # tài khoản hiện tại
```

## Chuyển hướng

```bash
command > output.txt       # stdout ghi đè tệp
command >> output.txt      # stdout nối thêm
command 2> errors.txt      # stderr vào tệp
command < input.txt        # stdin đọc từ tệp
first_command | second_command
```

Trước khi dùng `>` với tệp đang có, nhớ rằng nội dung cũ sẽ bị ghi đè. Wildcard như `*.txt` được shell mở rộng thành các tên tệp khớp mẫu.
