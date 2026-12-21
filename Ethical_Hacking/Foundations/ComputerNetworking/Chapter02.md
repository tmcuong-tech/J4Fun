## Chương 2: Tầng Ứng dụng (The Application Layer)

### 1. Nguyên lý kiến trúc tầng ứng dụng
* **Mô hình ứng dụng**: Phần mềm ứng dụng mạng chạy trên các hệ thống đầu cuối (**hosts**). Hai mô hình kiến trúc phổ biến là **Client-Server** (máy khách - máy chủ) và **Peer-to-Peer (P2P)** (mạng đồng cấp).
* **Định danh tiến trình (Process Addressing)**: Tiến trình trên một host được xác định bằng kết hợp giữa **địa chỉ IP** của host và **số cổng (port number)** của tiến trình. (Ví dụ: web server thường dùng cổng 80; SMTP server thường dùng cổng 25).
* **Yêu cầu dịch vụ vận chuyển**: Ứng dụng có các yêu cầu khác nhau về tính toàn vẹn dữ liệu (*data integrity*), thông lượng (*throughput*), độ trễ (*delay*) và bảo mật (*security*).
* **Dịch vụ vận chuyển Internet**: Tầng ứng dụng thường sử dụng hai giao thức tầng vận chuyển chính:
  * **TCP**: Hướng kết nối và truyền dữ liệu tin cậy, có kiểm soát tắc nghẽn.
  * **UDP**: Không thiết lập kết nối, cung cấp dịch vụ truyền datagram không đảm bảo độ tin cậy và có ít cơ chế bổ sung hơn TCP.

---

### 2. Web và giao thức HTTP
* **HTTP (Hypertext Transfer Protocol)**: Giao thức tầng ứng dụng của Web, hoạt động theo mô hình Client-Server. HTTP/1.x và HTTP/2 thường sử dụng TCP; HTTP/3 sử dụng QUIC chạy trên UDP. HTTP không mã hóa thường dùng cổng 80, còn HTTPS thường dùng cổng 443.
* **Đặc tính Stateless**: HTTP là giao thức **không lưu trạng thái**; bản thân máy chủ không cần lưu thông tin về các yêu cầu trước đó của máy khách. Cookie và các cơ chế ứng dụng khác có thể bổ sung trạng thái.
* **Kiểu kết nối HTTP**:
  * **Non-persistent HTTP**: Mỗi kết nối TCP chỉ truyền tối đa một đối tượng (*object*) rồi đóng lại.
  * **Persistent HTTP**: Cho phép truyền nhiều đối tượng qua cùng một kết nối TCP.
* **Các phiên bản HTTP**:
  * **HTTP/2**: Chia dữ liệu thành các khung (*frames*) và ghép xen kẽ nhiều luồng trên một kết nối, giúp giảm HOL blocking ở tầng HTTP. Mất gói TCP vẫn có thể làm chậm các luồng khác trên cùng kết nối.
  * **HTTP/3**: Dùng QUIC trên UDP; các luồng QUIC có thể tiến triển độc lập, giúp hạn chế ảnh hưởng của mất gói ở một luồng lên các luồng khác. QUIC cung cấp bảo mật và kiểm soát tắc nghẽn.
* **Web cache (Proxy Server)**: Lưu bản sao các đối tượng Web gần người dùng để giảm thời gian phản hồi và lưu lượng trên liên kết truy cập.

---

### 3. Dịch vụ thư điện tử (E-mail: SMTP, IMAP)
* **SMTP (Simple Mail Transfer Protocol)**: Giao thức truyền thư, chủ yếu dùng để gửi thư từ máy khách đến mail server và chuyển thư giữa các mail server qua TCP.
* **Giao thức truy cập thư (Mail Access Protocols)**: Người dùng đọc và quản lý thư trên mail server thông qua các giao thức như **IMAP (Internet Message Access Protocol)** hoặc giao diện Webmail sử dụng HTTP/HTTPS.

---

### 4. Hệ thống tên miền (DNS - Domain Name System)
* **Khái niệm**: DNS là cơ sở dữ liệu phân tán, phân cấp, triển khai trên hệ thống các máy chủ tên miền (*name servers*). DNS ánh xạ tên miền dễ nhớ thành địa chỉ IP và hỗ trợ các ánh xạ tên khác.
* **Phân cấp máy chủ DNS**: Gồm **Root DNS servers**, **Top-Level Domain (TLD) DNS servers** và **Authoritative DNS servers**.
* **Chức năng chính**: Ánh xạ tên host sang IP, hỗ trợ bí danh host (*host aliasing*) và bí danh mail server (*mail aliasing*), đồng thời phân phối tải giữa các máy chủ Web sao chép.
* **Cơ chế truy vấn**:
  * **Iterated query (truy vấn lặp)**: Máy chủ được hỏi trả về thông tin máy chủ tiếp theo mà bên truy vấn nên liên hệ.
  * **Recursive query (truy vấn đệ quy)**: Máy chủ được hỏi chịu trách nhiệm tiếp tục truy vấn thay cho bên gửi yêu cầu.
* **Bản ghi tài nguyên (Resource Records - RR)**:
  * **A**: Tên host $→$ địa chỉ IPv4.
  * **AAAA**: Tên host $→$ địa chỉ IPv6.
  * **NS**: Tên miền $→$ máy chủ DNS có thẩm quyền.
  * **MX**: Tên miền $→$ mail server.

---

### 5. Truyền phát multimedia và mạng phân phối nội dung (CDNs)
* **Thách thức truyền phát video**: Video cần thông lượng cao và phát liên tục. Độ trễ biến thiên (*jitter*) có thể gây gián đoạn; bộ đệm phía client giúp hấp thụ một phần biến động này.
* **DASH (Dynamic Adaptive Streaming over HTTP)**: Video được chia thành các đoạn (*chunks*) và lưu ở nhiều mức chất lượng/bitrate. Client dựa vào điều kiện mạng và mức bộ đệm để chọn bitrate, thời điểm yêu cầu và phiên bản nội dung phù hợp cho từng đoạn.
* **CDN (Content Distribution Network)**: Mạng lưới máy chủ phân tán lưu bản sao nội dung gần người dùng để giảm độ trễ, tiết kiệm băng thông đường trục và phục vụ lượng truy cập lớn. Ví dụ: Akamai và Netflix Open Connect.

---

### 6. Lập trình socket (Socket Programming)
* **Socket**: Giao diện giữa tiến trình ứng dụng và giao thức tầng vận chuyển; ứng dụng gửi dữ liệu xuống và nhận dữ liệu từ tầng vận chuyển thông qua socket.
* **Socket UDP**: Gửi và nhận các datagram độc lập, không cần thiết lập kết nối trước. Ứng dụng tự xử lý các nhu cầu như đảm bảo thứ tự hoặc truyền lại nếu cần.
* **Socket TCP**: Thiết lập kết nối tin cậy giữa client và server trước khi truyền dữ liệu. Server dùng **welcoming socket** để lắng nghe yêu cầu kết nối, sau đó tạo **connection socket** riêng cho mỗi client được chấp nhận.

### 7. Ví dụ: một lần truy cập trang Web
* Người dùng nhập tên miền. Trình duyệt cần địa chỉ IP của máy chủ nên hỏi DNS resolver; resolver có thể dùng dữ liệu cache hoặc lần lượt tìm qua hệ thống DNS phân cấp.
* Sau khi có IP, trình duyệt kết nối tới máy chủ Web. Với HTTP/1.1 hoặc HTTP/2 thường là TCP rồi TLS khi dùng HTTPS; HTTP/3 dùng QUIC trên UDP.
* Trình duyệt gửi yêu cầu như `GET`, máy chủ trả về HTML. Trình duyệt tiếp tục yêu cầu các object được tham chiếu trong HTML, chẳng hạn ảnh, CSS và JavaScript.
* Cache có thể trả nội dung đã lưu nếu còn hợp lệ; CDN có thể chọn máy chủ gần client. Những cơ chế này giảm thời gian chờ và tải cho máy chủ gốc, nhưng cache phải tuân theo quy tắc cập nhật/kiểm tra tính mới của nội dung.
