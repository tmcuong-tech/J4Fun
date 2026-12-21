## Chương 1 : Giới thiệu (Introduction)
 
### 1. Tổng quan về Internet và Giao thức (Protocol)
* **Internet dưới góc độ phần cứng ("Nuts and Bolts")**: Là một mạng lưới toàn cầu gồm hàng tỷ thiết bị tính toán được kết nối (**hosts / end systems**) chạy các ứng dụng mạng ở biên. Các thiết bị này nối với nhau thông qua **các liên kết truyền thông** (links: cáp đồng, cáp quang, sóng radio) và **bộ chuyển mạch gói** (packet switches như router, switch).
* **Giao thức (Protocol)**: Định nghĩa định dạng, thứ tự của các thông điệp (*messages*) được gửi và nhận giữa các thực thể truyền thông, cũng như các hành động được thực hiện khi gửi/nhận thông điệp đó. (Ví dụ: TCP, IP, HTTP).
 
---
 
### 2. Biên mạng (Network Edge) & Mạng truy cập (Access Networks)
* **Biên mạng (Network Edge)**: Bao gồm các hệ thống đầu cuối (**hosts/end systems**) như máy tính, điện thoại thông minh, máy chủ.
* **Mạng truy cập & Phương tiện truyền dẫn vật lý**: Nối thiết bị đầu cuối với router biên đầu tiên. Bao gồm các công nghệ như Wi-Fi (Wireless LAN), mạng di động (4G/5G), Bluetooth, cáp quang, vệ tinh.
 
---
 
### 3. Lõi mạng (Network Core) & Chuyển mạch gói (Packet Switching)
* **Lõi mạng (Network Core)**: Là mạng lưới kết nối giữa các router trung gian.
* **Chuyển mạch gói (Packet Switching)**: Thiết bị gửi chia nhỏ dữ liệu từ tầng ứng dụng thành các **gói tin (packets)**. Các router chuyển tiếp gói tin từ nguồn đến đích theo cơ chế *Store-and-Forward*.
* **Cấu trúc Internet**: Gồm các nhà cung cấp dịch vụ Internet cấp 1 (**Tier-1 ISPs**), ISP vùng miền và các mạng của nhà cung cấp nội dung lớn (như Google, Meta) kết nối với nhau.
 
---
 
### 4. Hiệu năng mạng: Độ trễ (Delay), Mất gói (Loss) & Băng thông (Throughput)
* **Các thành phần của độ trễ nút ($d_{\text{nodal}}$)**: Tổng độ trễ tại một router được tính bằng công thức:
 
$$
d_{\text{nodal}} = d_{\text{proc}} + d_{\text{queue}} + d_{\text{trans}} + d_{\text{prop}}
$$
 
  * **$d_{\text{proc}}$ (Processing delay)**: Độ trễ xử lý nút (kiểm tra lỗi bit, xác định cổng ra).
  * **$d_{\text{queue}}$ (Queueing delay)**: Độ trễ hàng đợi (thời gian gói tin chờ trong bộ đệm của router để được truyền đi).
  * **$d_{\text{trans}}$ (Transmission delay)**: Độ trễ truyền dữ liệu lên liên kết, $d_{\text{trans}} = L/R$ (với $L$ là độ dài gói tin tính bằng bit, $R$ là tốc độ truyền của liên kết bps).
  * **$d_{\text{prop}}$ (Propagation delay)**: Độ trễ lan truyền tín hiệu trên dây dẫn, $d_{\text{prop}} = d/s$ (với $d$ là khoảng cách vật lý, $s$ là tốc độ lan truyền tín hiệu).
* **Mất gói (Packet Loss)**: Xảy ra khi hàng đợi (buffer) của router bị đầy và không còn bộ nhớ trống để chứa gói tin mới đến.
* **Băng thông (Throughput)**: Tốc độ truyền dữ liệu thực tế giữa bên gửi và bên nhận, thường bị giới hạn bởi liên kết thắt cổ chai (**bottleneck link**) trên đường đi.
 
---
 
### 5. Mô hình phân lớp (Protocol Stack) & Đóng gói dữ liệu (Encapsulation)
* **Chồng giao thức Internet (5 tầng)**:
  1. **Application (Ứng dụng)**: Hỗ trợ các ứng dụng mạng (HTTP, SMTP, DNS, IMAP).
  2. **Transport (Vận chuyển)**: Truyền dữ liệu giữa các tiến trình (*process-to-process*) (TCP, UDP).
  3. **Network (Mạng)**: Định tuyến các datagram từ nguồn tới đích (IP, giao thức định tuyến).
  4. **Link (Liên kết dữ liệu)**: Truyền dữ liệu giữa các phần tử mạng kề nhau (Ethernet, Wi-Fi 802.11, PPP).
  5. **Physical (Vật lý)**: Truyền các bit vật lý trên đường truyền.
* **Mô hình tham chiếu OSI (7 tầng)**: Bổ sung thêm 2 tầng là **Presentation** (trình diễn dữ liệu, nén, mã hóa) và **Session** (quản lý phiên).
* **Quá trình đóng gói (Encapsulation)**: Dữ liệu đi xuống từng tầng sẽ được thêm tiêu đề (**Header**) tương ứng: **Message ($M$)** $\rightarrow$ **Segment ($H_t M$)** $\rightarrow$ **Datagram ($H_n H_t M$)** $\rightarrow$ **Frame ($H_l H_n H_t M$)**.
 
---
 
### 6. An ninh mạng (Network Security)
* Ban đầu Internet được thiết kế dựa trên giả định các người dùng tin tưởng lẫn nhau, nên an ninh mạng không được tích hợp ngay từ đầu. Ngày nay, vấn đề an ninh cần được xem xét và triển khai ở tất cả các tầng giao thức.

### 7. Ví dụ: dữ liệu đi qua Internet như thế nào?
* Khi mở một trang web, ứng dụng tạo yêu cầu HTTP và tầng vận chuyển chia dữ liệu thành các segment. Tầng mạng bọc segment vào datagram; tầng liên kết bọc datagram vào frame để gửi trên liên kết hiện tại.
* Router nhận frame, xử lý phần header liên kết, đọc địa chỉ IP đích trong datagram rồi chuyển gói sang liên kết kế tiếp. Mỗi liên kết có thể dùng công nghệ tầng liên kết khác nhau, nhưng datagram vẫn được chuyển tiếp qua mạng.
* Độ trễ đầu-cuối là tổng độ trễ trên các nút và liên kết. Nếu liên kết chậm nhất trở thành nút thắt cổ chai, nó thường giới hạn throughput của toàn đường truyền; nếu hàng đợi tại router đầy, gói có thể bị loại bỏ.
* Mô hình phân lớp giúp chia trách nhiệm: HTTP xử lý yêu cầu nội dung, TCP/UDP xử lý truyền giữa tiến trình, IP chuyển datagram giữa host, còn Ethernet/Wi-Fi đưa frame qua một liên kết.
 
