## Chương 4: Tầng Mạng - Mặt Dữ liệu (The Network Layer: Data Plane)

### 1. Vai trò của tầng mạng và chức năng cốt lõi
* **Dịch vụ tầng mạng**: Vận chuyển các segment từ host gửi đến host nhận. Phía gửi đóng gói segment thành **datagram**; phía nhận giải đóng gói và chuyển segment lên tầng vận chuyển.
* **Hai chức năng chính**:
  * **Chuyển tiếp (Forwarding)**: Hành động cục bộ tại từng router, chuyển gói tin từ cổng vào (*input port*) đến cổng ra (*output port*) thích hợp.
  * **Định tuyến (Routing)**: Quá trình toàn mạng xác định đường đi từ nguồn đến đích; kết quả được dùng để tạo thông tin chuyển tiếp tại router.
* **Mặt dữ liệu (Data Plane) và mặt điều khiển (Control Plane)**:
  * **Data plane**: Thực hiện quyết định chuyển tiếp cục bộ trên từng gói tin, thường được tăng tốc bằng phần cứng để xử lý tốc độ cao.
  * **Control plane**: Tính toán và phân phối thông tin định tuyến trên phạm vi mạng; có thể được cài đặt bằng phần mềm trên router hoặc theo kiến trúc SDN.

---

### 2. Cấu trúc bên trong một router
* **Các thành phần cơ bản**: Router gồm các cổng vào (**input ports**), bộ chuyển mạch nội bộ (**switching fabric**), các cổng ra (**output ports**) và bộ xử lý định tuyến (**routing processor**).
* **Chuyển tiếp dựa trên địa chỉ đích (Destination-Based Forwarding)**: Cổng vào tra cứu địa chỉ IP đích trong **bảng chuyển tiếp (forwarding table)** để xác định cổng ra.
* **Khớp tiền tố dài nhất (Longest Prefix Matching)**: Nếu địa chỉ IP đích khớp nhiều tiền tố, router chọn tiền tố có độ dài lớn nhất, tức tuyến cụ thể nhất. Một số router dùng bộ nhớ phần cứng như **TCAM** để tra cứu nhanh.
* **Hàng đợi và bộ đệm**: Gói tin có thể phải chờ ở cổng vào hoặc cổng ra khi tốc độ gói đến vượt quá khả năng xử lý/chuyển mạch hoặc tốc độ truyền của liên kết.

---

### 3. Giao thức IP (Internet Protocol - IPv4 và IPv6)
* **Địa chỉ IPv4**: Địa chỉ có độ dài 32 bit. IANA điều phối việc phân bổ các khối địa chỉ IP; năm tổ chức đăng ký Internet khu vực (**RIRs**) tiếp tục phân bổ địa chỉ cho các tổ chức và nhà cung cấp dịch vụ trong khu vực của họ.
* **NAT (Network Address Translation)**:
  * NAT cho phép nhiều thiết bị trong mạng nội bộ dùng chung một hoặc một nhóm địa chỉ IPv4 công cộng khi kết nối ra Internet.
  * Các dải IPv4 riêng gồm `10.0.0.0/8`, `172.16.0.0/12` và `192.168.0.0/16`.
  * Router NAT thay địa chỉ IP và thường cả cổng nguồn của gói đi ra bằng thông tin công cộng, đồng thời ghi lại ánh xạ trong **bảng NAT**. Khi gói phản hồi đến, NAT tra bảng để chuyển gói về đúng thiết bị nội bộ.
* **Địa chỉ IPv6**:
  * IPv6 có địa chỉ dài 128 bit, cung cấp không gian địa chỉ lớn hơn IPv4.
  * **Header cơ bản** có độ dài cố định 40 byte nhằm đơn giản hóa việc xử lý tại router. Thông tin tùy chọn được mang trong các extension header.
  * Header IPv6 không có checksum header. Router trung gian không phân mảnh gói IPv6; nếu cần, việc phân mảnh do host nguồn thực hiện.
  * Trường **Flow Label** hỗ trợ nhận diện các gói thuộc cùng một luồng.

---

### 4. Chuyển tiếp tổng quát (Generalized Forwarding) và OpenFlow
* **Match + Action**: Thiết bị có thể so khớp gói tin dựa trên nhiều trường header ở tầng liên kết, mạng và vận chuyển, rồi thực hiện hành động tương ứng như chuyển tiếp, loại bỏ hoặc sửa một số trường header.
* **SDN và OpenFlow**: Cách chuyển tiếp dựa trên các luật match-action là một nền tảng trong mạng điều khiển bằng phần mềm (**SDN**); OpenFlow là một giao diện/giao thức dùng để cài đặt và quản lý các luật chuyển tiếp.
* **Middleboxes**: Các thiết bị như firewall, NAT và load balancer có thể xử lý hoặc thay đổi lưu lượng ngoài chức năng chuyển tiếp IP cơ bản.

### 5. Ví dụ: router chuyển một datagram
* Router nhận frame ở cổng vào và kiểm tra thông tin tầng liên kết. Sau khi lấy datagram IP ra, router đọc địa chỉ IP đích và tra bảng chuyển tiếp.
* Nếu nhiều tiền tố khớp địa chỉ đích, router chọn tiền tố dài nhất. Ví dụ, tuyến `/24` cụ thể hơn tuyến `/16` nên được ưu tiên khi cả hai cùng khớp.
* Router đưa datagram qua switching fabric tới cổng ra tương ứng, giảm TTL ở IPv4 (hoặc Hop Limit ở IPv6), rồi đóng gói datagram vào frame phù hợp với liên kết kế tiếp.
* Địa chỉ IP nguồn/đích thường xác định đường đi đầu-cuối, trong khi địa chỉ MAC được dùng cho chặng liên kết hiện tại và được thay đổi khi gói đi qua router. NAT là trường hợp thiết bị còn sửa địa chỉ/cổng IP theo bảng ánh xạ.
