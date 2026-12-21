## Chương 6: Tầng Liên kết dữ liệu và Mạng cục bộ (The Link Layer and LANs)

### 1. Dịch vụ tầng liên kết dữ liệu (Link Layer Services)
* **Đóng khung (Framing) và truy cập đường truyền**: Đóng gói datagram từ tầng mạng thành **frame** bằng cách thêm header và trailer. Header thường chứa địa chỉ MAC nguồn và đích để giao nhận trên liên kết cục bộ.
* **Giao nhận tin cậy (Reliable Delivery)**: Một số giao thức liên kết cung cấp truyền lại để giao nhận tin cậy giữa hai nút kề nhau. Dịch vụ này thường hữu ích trên liên kết không dây có tỷ lệ lỗi cao; nhiều liên kết có dây ít cần cơ chế này.
* **Kiểm soát luồng (Flow Control)**: Điều phối tốc độ truyền giữa hai nút kề nhau để tránh làm tràn bộ đệm của bên nhận.
* **Phát hiện và sửa lỗi (Error Detection & Correction)**: Giúp phát hiện hoặc sửa lỗi bit do nhiễu và suy hao. **CRC (Cyclic Redundancy Check)** là kỹ thuật phát hiện lỗi phổ biến; giá trị CRC thường được đặt trong trailer của frame.

---

### 2. Giao thức truy cập đa điểm (Multiple Access Protocols)
* **Đụng độ (Collision)**: Trên một môi trường quảng bá dùng chung, việc nhiều nút truyền đồng thời có thể khiến tín hiệu can thiệp lẫn nhau.
* **Ba nhóm giao thức MAC chính**:
  * **Phân chia kênh (Channel Partitioning)**: Chia tài nguyên cố định theo thời gian (**TDMA**) hoặc tần số (**FDMA**). Công bằng và hiệu quả khi tải cao, nhưng có thể lãng phí khi tải thấp.
  * **Truy cập ngẫu nhiên (Random Access)**: Nút tranh quyền sử dụng kênh và có thể xảy ra đụng độ; ví dụ **ALOHA**, **CSMA**, **CSMA/CD** và **CSMA/CA**. Nhóm này thường hoạt động hiệu quả khi tải thấp.
  * **Luân phiên (Taking Turns)**: Các nút lần lượt truyền thông qua cơ chế thăm dò (**polling**) hoặc chuyển thẻ bài (**token passing**).

---

### 3. CSMA/CD trong Ethernet
* **Lắng nghe đường truyền (Carrier Sense)**: Nút kiểm tra kênh trước khi truyền; nếu kênh rảnh, nút bắt đầu gửi frame.
* **Phát hiện đụng độ (Collision Detection)**: Trong Ethernet dùng môi trường chia sẻ kiểu half-duplex, nút vừa truyền vừa theo dõi kênh. Nếu phát hiện đụng độ, nút dừng truyền và phát tín hiệu *jam* để các nút khác nhận biết.
* **Lùi thời gian nhị phân theo cấp số nhân (Binary Exponential Backoff)**: Sau đụng độ lần thứ `m`, thuật toán chọn ngẫu nhiên `K` trong một tập số nguyên phù hợp, rồi chờ `K × 512` bit-times trước khi thử lại. Trong Ethernet, số mũ bị giới hạn để thời gian chờ không tăng vô hạn.
* **Lưu ý**: Ethernet chuyển mạch full-duplex hiện nay không dùng môi trường chung và không có đụng độ, nên không cần CSMA/CD trong hoạt động bình thường.

---

### 4. Địa chỉ MAC và giao thức ARP
* **Địa chỉ MAC (Media Access Control)**:
  * Địa chỉ Ethernet thường dài **48 bit**, biểu diễn bằng 12 chữ số hexadecimal.
  * Nhà sản xuất thường gán địa chỉ từ khối được IEEE cấp. Tuy vậy, địa chỉ MAC có thể bị thay đổi hoặc ghi đè bằng phần mềm; không phải lúc nào cũng bất biến trong ROM.
  * MAC là địa chỉ phẳng, không biểu thị vị trí mạng như IP, nên thiết bị thường có thể giữ MAC khi chuyển sang LAN khác.
* **ARP (Address Resolution Protocol)**:
  * ARP tìm địa chỉ MAC tương ứng với một địa chỉ IPv4 trên cùng mạng liên kết.
  * Mỗi host/router lưu các ánh xạ học được trong **bảng ARP**, thường kèm thời hạn hết hạn (*TTL*).
  * Khi gửi đến một host ở mạng khác, host tìm MAC của **default gateway** để chuyển frame đến router; ARP không tìm MAC của host ở mạng xa.

---

### 5. Ethernet và bộ chuyển mạch (Ethernet Switch)
* **Cấu trúc frame Ethernet**: Gồm preamble/SFD, địa chỉ MAC đích, địa chỉ MAC nguồn, trường Type/Length, payload và trường kiểm tra lỗi **FCS (CRC)**. Ethernet cung cấp dịch vụ không kết nối và không đảm bảo giao nhận tin cậy ở tầng liên kết; việc xử lý mất frame thường do tầng cao hơn đảm nhiệm.
* **Bộ chuyển mạch Ethernet (Switch)**:
  * Switch hoạt động ở tầng liên kết, nhận frame và chuyển tiếp dựa trên địa chỉ MAC đích. Với chế độ *store-and-forward*, switch nhận toàn bộ frame rồi mới chuyển tiếp.
  * Switch **tự học (self-learning)** bằng cách ghi nhận địa chỉ MAC nguồn và cổng frame đi vào, từ đó xây dựng bảng chuyển tiếp.
  * Switch thường trong suốt (**transparent**) với host và có thể hoạt động theo cơ chế plug-and-play trong LAN cơ bản.

---

### 6. Tổng hợp các tầng giao thức: Một yêu cầu Web
* Khi một host mới tham gia mạng, nó có thể dùng **DHCP** để nhận cấu hình IP, subnet mask, default gateway và DNS resolver.
* Host dùng **DNS** để phân giải tên máy chủ Web thành địa chỉ IP. DNS thường dùng UDP, nhưng có thể dùng TCP trong một số trường hợp.
* Để gửi gói đến máy chủ ngoài LAN, host dùng **ARP** để tìm địa chỉ MAC của default gateway (nếu ánh xạ chưa có trong cache).
* Sau đó host thiết lập kết nối **TCP** với máy chủ Web. Với HTTPS, quá trình bắt tay TLS diễn ra trên kết nối vận chuyển trước khi trao đổi HTTP; HTTP/3 dùng QUIC trên UDP.
* Cuối cùng, host gửi yêu cầu HTTP (chẳng hạn `GET`) bên trong dữ liệu vận chuyển, được đóng gói thành IP datagram rồi Ethernet frame trên liên kết cục bộ.

### 7. Ví dụ: host gửi frame tới máy chủ ngoài LAN
* Host so sánh địa chỉ IP đích với subnet của mình. Nếu đích nằm ngoài subnet, host chọn default gateway làm chặng kế tiếp.
* Host cần địa chỉ MAC của gateway. Nếu chưa có ánh xạ trong bảng ARP, host phát ARP Request trên LAN; gateway trả lời bằng ARP Reply.
* Frame Ethernet mang MAC đích là MAC của gateway, nhưng datagram bên trong vẫn mang IP đích của máy chủ. Switch học MAC nguồn từ frame đến và dùng bảng MAC để chuyển frame tới cổng phù hợp.
* Mỗi router tiếp theo tháo frame cũ và tạo frame mới cho liên kết kế tiếp. Vì vậy, MAC đích thay đổi theo từng chặng, còn IP đích thường giữ nguyên trừ khi có NAT hoặc cơ chế biến đổi khác.
