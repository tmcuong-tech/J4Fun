# Chapter 9 — Processes — 03:36:53

## Tiến trình

Mỗi chương trình đang chạy là một process với PID, trạng thái, chủ sở hữu, mức sử dụng tài nguyên và các process cha/con. Shell thường chờ lệnh foreground kết thúc; `&` chạy lệnh nền trong shell hiện tại.

```bash
ps                  # tiến trình gắn với terminal hiện tại
ps aux              # danh sách rộng (cú pháp phổ biến trên procps)
top                 # theo dõi tài nguyên trực tiếp
jobs                # job của shell hiện tại
sleep 30 &          # ví dụ tạo job nền ngắn hạn
```

## Tín hiệu và dừng tiến trình

`Ctrl+C` gửi SIGINT tới foreground process; `Ctrl+Z` tạm dừng foreground job. Có thể dùng `fg`/`bg` cho job của shell. `kill PID` gửi SIGTERM theo mặc định, cho phép chương trình kết thúc dọn dẹp; SIGKILL (`kill -9 PID`) kết thúc cưỡng bức và nên là lựa chọn cuối cùng.

```bash
kill -l             # liệt kê tên tín hiệu
pgrep -a bash       # tìm process theo tên, nếu có pgrep
```

Kiểm tra đúng PID và quyền sở hữu trước khi dừng tiến trình; tránh dùng `killall` hoặc lệnh rộng khi chưa rõ phạm vi.
