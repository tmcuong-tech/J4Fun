## Chương 3: Tầng Vận chuyển (The Transport Layer)

### 1. Dịch vụ và vai trò của tầng vận chuyển
* **Truyền thông logic giữa các tiến trình (Process-to-Process Communication)**: Tầng vận chuyển cung cấp truyền thông logic giữa các tiến trình ứng dụng trên những host khác nhau. Tầng mạng phụ trách chuyển datagram giữa các host.
* **Phân luồng và hợp luồng (Multiplexing / Demultiplexing)**:
  * Ở phía gửi, tầng vận chuyển thu thập dữ liệu từ nhiều socket, gắn header để tạo segment rồi chuyển xuống tầng mạng (**multiplexing**).
  * Ở phía nhận, tầng vận chuyển dựa vào thông tin header để chuyển segment đến socket phù hợp (**demultiplexing**).
  * Trong mô hình cơ bản, UDP phân luồng dựa chủ yếu vào cổng đích; TCP dùng bộ 4 (**4-tuple**: IP nguồn, cổng nguồn, IP đích, cổng đích) để phân biệt các kết nối.

---

### 2. Giao thức UDP (User Datagram Protocol)
* **Đặc điểm**: UDP là giao thức phi kết nối (**connectionless**), không cần bắt tay trước khi gửi và cung cấp dịch vụ **best-effort**. Datagram có thể bị mất, lặp hoặc đến không đúng thứ tự.
* **Cấu trúc header UDP**: Header dài 8 byte, gồm bốn trường: cổng nguồn, cổng đích, độ dài (*length*) và checksum.
* **Checksum**: Dùng để phát hiện lỗi trong segment. Cách sử dụng và xử lý checksum có thể khác nhau theo giao thức mạng và hệ thống.
* **Ứng dụng**: UDP phù hợp với ứng dụng cần ít overhead hoặc tự xử lý việc truyền lại, thứ tự dữ liệu; ví dụ DNS, SNMP và một số ứng dụng truyền phát multimedia. QUIC cũng chạy trên UDP và là nền tảng vận chuyển của HTTP/3.

---

### 3. Nguyên lý truyền dữ liệu tin cậy (Reliable Data Transfer - RDT)
* **Khái niệm RDT**: Xây dựng cơ chế truyền dữ liệu tin cậy ở tầng vận chuyển dù kênh truyền bên dưới có thể gây lỗi hoặc mất dữ liệu.
* **Các thành phần chính**:
  * **Phát hiện lỗi và phản hồi**: Dùng checksum để phát hiện lỗi; **ACK/NAK** có thể báo cho bên gửi biết gói tin nhận thành công hay cần truyền lại.
  * **Số thứ tự (Sequence number)**: Giúp bên nhận phát hiện gói tin trùng lặp và giữ dữ liệu đúng thứ tự.
  * **Bộ định thời (Timer)**: Nếu hết thời gian chờ mà chưa nhận được ACK, bên gửi truyền lại gói tin. Đây là cơ chế trọng tâm của **Stop-and-Wait**.
* **Kỹ thuật đường ống (Pipelining)**: Cho phép nhiều gói tin đang chờ xác nhận (*in flight*) cùng tồn tại trên đường truyền, giúp sử dụng băng thông hiệu quả hơn.
  * **Go-Back-N**: Dùng ACK cộng dồn; khi phát hiện mất gói, bên gửi có thể truyền lại gói bị mất cùng các gói sau nó.
  * **Selective Repeat**: Xác nhận và truyền lại từng gói riêng; bên nhận có thể đệm các gói đến ngoài thứ tự.

---

### 4. Giao thức TCP (Transmission Control Protocol)
* **Đặc điểm chính**: TCP hướng kết nối (**connection-oriented**), cung cấp truyền dữ liệu tin cậy, đúng thứ tự dưới dạng luồng byte (*in-order byte stream*) và hỗ trợ song công toàn phần (**full-duplex**).
* **Các trường quan trọng trong header TCP**: Số thứ tự byte (**sequence number**), số xác nhận (**ACK number**), cửa sổ nhận (**receive window**), checksum và các cờ điều khiển như **SYN, ACK, FIN, RST**.
* **Quản lý kết nối**:
  * **Bắt tay ba bước (3-way handshake)**: Client gửi `SYN` → server trả lời `SYN-ACK` → client gửi `ACK`; sau đó hai bên có thể truyền dữ liệu.
  * **Đóng kết nối**: Hai chiều truyền được đóng độc lập. Một bên thường gửi `FIN`, bên kia phản hồi `ACK`; bên kia cũng gửi `FIN` khi sẵn sàng đóng chiều truyền của mình.
* **Điều khiển luồng (Flow Control)**: Bên nhận quảng bá dung lượng bộ đệm còn trống qua trường `receive window` (rwnd), giúp bên gửi giới hạn lượng dữ liệu chưa được xác nhận để tránh làm tràn bộ đệm nhận.

---

### 5. Điều khiển tắc nghẽn (Congestion Control)
* **Khái niệm**: Điều khiển tắc nghẽn hạn chế tốc độ gửi khi tổng lưu lượng vượt quá khả năng của mạng, giúp giảm hàng đợi dài ở router và mất gói do tràn bộ đệm. Đây là vấn đề khác với điều khiển luồng, vốn bảo vệ bộ đệm của bên nhận.
* **Thuật toán AIMD (Additive Increase Multiplicative Decrease)**:
  * **Tăng tuyến tính**: Trong giai đoạn tránh tắc nghẽn, TCP tăng `cwnd` xấp xỉ 1 MSS mỗi RTT nếu không phát hiện mất gói.
  * **Giảm nhân**: TCP Reno thường giảm cửa sổ tắc nghẽn khi phát hiện mất gói qua ba ACK trùng lặp; khi timeout, TCP giảm mạnh hơn và quay lại slow start. Các chi tiết phụ thuộc biến thể TCP.
* **Các giai đoạn và cơ chế phổ biến**:
  * **Slow Start**: Tăng `cwnd` nhanh, xấp xỉ gấp đôi mỗi RTT trong điều kiện lý tưởng, cho đến khi đạt `ssthresh` hoặc phát hiện tắc nghẽn.
  * **Congestion Avoidance**: Tăng `cwnd` tuyến tính để thăm dò thêm băng thông khả dụng.
  * **Fast Retransmit / Fast Recovery**: TCP có thể phát lại segment bị thiếu sau khi nhận ba ACK trùng lặp mà không cần đợi timeout; cách phục hồi tiếp theo tùy biến thể.
* **Cơ chế khác**: **BBR** ước lượng băng thông nút thắt cổ chai và RTT để điều chỉnh tốc độ gửi. **ECN (Explicit Congestion Notification)** cho phép mạng đánh dấu gói tin để báo hiệu tắc nghẽn mà không cần đợi mất gói, khi các đầu cuối và thiết bị mạng hỗ trợ.

### 6. Ví dụ: TCP gửi một luồng dữ liệu
* Ứng dụng ghi byte vào socket TCP. TCP chia luồng byte thành các segment; số thứ tự cho biết vị trí byte trong luồng, còn ACK của bên nhận cho biết byte kế tiếp đang được mong đợi.
* Bên gửi có thể giữ nhiều segment đang truyền cùng lúc. Nếu ACK chưa về trước khi timer hết hạn, TCP truyền lại dữ liệu chưa được xác nhận; số thứ tự giúp bên nhận loại bỏ bản sao và sắp xếp dữ liệu.
* Lượng dữ liệu chưa xác nhận bị giới hạn đồng thời bởi `rwnd` (khả năng nhận của host đích) và `cwnd` (ước lượng khả năng chịu tải của mạng). Vì vậy, tốc độ gửi chịu ảnh hưởng của cả điều khiển luồng lẫn điều khiển tắc nghẽn.
* TCP cung cấp luồng byte tin cậy, không bảo toàn ranh giới từng lần `write` của ứng dụng. Ứng dụng cần tự định dạng thông điệp, chẳng hạn thêm độ dài hoặc dấu phân cách.
