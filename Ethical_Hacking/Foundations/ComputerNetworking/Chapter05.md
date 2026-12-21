## Chương 5: Tầng Mạng - Mặt Điều khiển (The Network Layer: Control Plane)

### 1. Tổng quan về mặt điều khiển (Control Plane)
* **Chức năng cốt lõi**: Tính toán đường đi (*route*) cho gói tin từ nguồn đến đích trên toàn mạng và cung cấp thông tin để tạo bảng chuyển tiếp.
* **Hai kiến trúc mặt điều khiển**:
  * **Điều khiển theo từng router (Per-router control)**: Mỗi router chạy thuật toán định tuyến và trao đổi thông tin với các router khác để tự tính toán bảng chuyển tiếp.
  * **Điều khiển tập trung logic (Logically Centralized Control / SDN)**: Một hoặc nhiều bộ điều khiển từ xa (**remote controllers**) duy trì góc nhìn mạng và tính toán/cài đặt luật chuyển tiếp cho các thiết bị. “Tập trung logic” không nhất thiết có nghĩa là chỉ có một máy chủ vật lý.

---

### 2. Các thuật toán định tuyến cơ bản (Routing Algorithms)
* **Thuật toán trạng thái liên kết (Link State - LS)**:
  * Thuật toán tiêu biểu là **Dijkstra**.
  * Mỗi router thu thập thông tin trạng thái liên kết để xây dựng góc nhìn topology của mạng, rồi tính đường đi chi phí thấp nhất từ chính nó đến các nút khác.
* **Thuật toán vector khoảng cách (Distance Vector - DV)**:
  * Dựa trên phương trình Bellman-Ford:

$$
D_x(y) = \min_v \{c_{x,v} + D_v(y)\}
$$

  * Thuật toán hoạt động lặp và phân tán. Mỗi nút trao đổi ước tính chi phí đường đi đến các đích với các nút láng giềng trực tiếp.

---

### 3. Định tuyến nội bộ AS: OSPF (Intra-AS Routing)
* **Miền tự trị (Autonomous System - AS)**: Tập hợp các mạng và router thuộc cùng một miền quản trị định tuyến, thường do một tổ chức hoặc ISP vận hành.
* **OSPF (Open Shortest Path First)**:
  * Là giao thức định tuyến nội bộ AS chuẩn mở, dựa trên Link-State và thường dùng thuật toán Dijkstra để tính đường đi.
  * OSPF chạy trực tiếp trên IP (IP protocol number 89), không dùng TCP hoặc UDP. OSPF hỗ trợ xác thực, nhưng cấu hình và cơ chế xác thực tùy triển khai.
* **OSPF phân cấp**: Một AS có thể được chia thành các **area**. **Area 0** là backbone; các area khác kết nối với backbone thông qua router biên area. Cấu trúc này giúp giới hạn phạm vi thông tin định tuyến và hỗ trợ mở rộng mạng.

---

### 4. Định tuyến giữa các AS: BGP (Inter-AS Routing)
* **BGP (Border Gateway Protocol)**: Giao thức định tuyến liên miền chủ đạo của Internet, cho phép các AS trao đổi thông tin về khả năng tiếp cận các tiền tố mạng.
* **Các phiên BGP**:
  * **eBGP**: Trao đổi thông tin định tuyến giữa các AS.
  * **iBGP**: Phân phối thông tin BGP bên trong cùng một AS.
* **Lựa chọn đường đi**: BGP áp dụng chính sách của AS và các thuộc tính tuyến. Các tiêu chí thường gặp gồm **Local Preference**, độ dài **AS-PATH**, **MED** trong những trường hợp phù hợp, khả năng tiếp cận **Next-Hop** và chính sách cục bộ. **Hot Potato Routing** là lựa chọn lối ra gần nhất theo chi phí nội bộ khi các tiêu chí trước đó cho phép.
* **Định tuyến liên AS và nội AS**:
  * **Inter-AS**: Chính sách quản trị và thỏa thuận giữa các AS có vai trò lớn trong lựa chọn tuyến.
  * **Intra-AS**: Thường tối ưu chi phí hoặc hiệu năng trong phạm vi một miền quản trị.

---

### 5. Mạng dựa trên phần mềm (Software-Defined Networking - SDN)
* **Ý tưởng chính**: Tách vai trò điều khiển khỏi việc chuyển tiếp gói tin, để logic điều khiển có thể được quản lý linh hoạt hơn.
* **SDN Controller**: Bộ điều khiển có góc nhìn mạng và giao tiếp với thiết bị chuyển tiếp để cài đặt luật. Controller có thể được triển khai phân tán; không phải mọi hệ thống SDN đều tính toán toàn bộ luồng mạng tại một bộ điều khiển duy nhất.
* **OpenFlow**: Một giao thức/giao diện có thể được dùng để controller cài đặt các luật match-action trên thiết bị hỗ trợ.

---

### 6. ICMP và quản trị mạng (Network Management)
* **ICMP (Internet Control Message Protocol)**: Truyền thông báo lỗi và thông tin điều khiển liên quan đến IP giữa host và router. Trong `traceroute`, các router thường gửi ICMP **Time Exceeded** khi TTL/Hop Limit hết; đích có thể gửi ICMP **Destination Unreachable** (chẳng hạn port unreachable trong một số cách chạy UDP).
* **Quản trị mạng**:
  * **SNMP (Simple Network Management Protocol)**: Hỗ trợ truy vấn và quản lý thông tin trên thiết bị mạng.
  * **NETCONF**: Giao thức quản lý cấu hình thiết bị mạng.
  * **YANG**: Ngôn ngữ mô hình hóa dữ liệu dùng để mô tả dữ liệu cấu hình và trạng thái, thường được dùng cùng NETCONF.

### 7. Ví dụ: một tuyến được hình thành và sử dụng
* Trong OSPF, router phát tán thông tin về các liên kết của mình. Các router trong phạm vi OSPF xây dựng cơ sở dữ liệu topology tương ứng rồi chạy thuật toán đường đi ngắn nhất để tính tuyến.
* Khi cần gửi lưu lượng sang một AS khác, router biên có thể nhận nhiều tuyến BGP tới cùng một tiền tố. BGP đánh giá các tuyến theo chính sách và thuộc tính; tuyến được chọn không nhất thiết là tuyến có độ trễ vật lý thấp nhất.
* Kết quả định tuyến được chuyển thành các mục trong bảng chuyển tiếp. Khi datagram đến, data plane chỉ cần tra cứu bảng để chọn cổng ra, thay vì tính lại toàn bộ đường đi cho từng gói.
* ICMP hỗ trợ chẩn đoán đường đi: `traceroute` gửi các gói với TTL/Hop Limit tăng dần và quan sát thông báo từ các router, nhưng một số thiết bị có thể lọc hoặc giới hạn phản hồi ICMP.
