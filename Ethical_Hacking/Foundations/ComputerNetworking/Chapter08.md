## Chương 8: An ninh Mạng máy tính (Network Security)

### 1. Các nguyên lý mật mã học (Principles of Cryptography)
* **Các mối đe dọa mạng**: Kẻ tấn công có thể nghe lén (*eavesdropping*), chèn hoặc sửa dữ liệu, giả mạo địa chỉ IP (*spoofing*), chiếm quyền kết nối (*hijacking*) hoặc gây từ chối dịch vụ (**DoS**).
* **Mã hóa đối xứng (Symmetric-Key Cryptography)**: Bên gửi và bên nhận dùng cùng khóa bí mật để mã hóa và giải mã. Ví dụ: **AES**, **DES**, **3DES**; AES được dùng rộng rãi trong các hệ thống hiện đại, còn DES/3DES đã lỗi thời hoặc bị loại bỏ trong nhiều ngữ cảnh.
* **Mã hóa khóa công khai (Public-Key Cryptography)**: Mỗi thực thể có một cặp khóa gồm **khóa công khai** và **khóa bí mật**. RSA là một ví dụ, dựa trên độ khó của việc phân tích số nguyên lớn thành thừa số. Mật mã khóa công khai cũng hỗ trợ trao đổi khóa và chữ ký số; trong các giao thức thực tế, nó thường kết hợp với mật mã đối xứng.
* **Mô hình tấn công mật mã**: Các mô hình thường dùng để phân tích thuật toán gồm *ciphertext-only*, *known-plaintext* và *chosen-plaintext*.

---

### 2. Xác thực, chữ ký số và tính toàn vẹn dữ liệu
* **Xác thực thực thể (Entity Authentication)**: Cung cấp bằng chứng rằng bên đang giao tiếp là thực thể mà họ tự nhận là.
* **Hàm băm mật mã**: Hàm như **SHA-256** tạo giá trị băm có độ dài cố định, giúp phát hiện dữ liệu thay đổi. Bản thân hàm băm không xác thực nguồn gửi.
* **MAC / HMAC**: Mã xác thực thông điệp dùng khóa bí mật chung để kiểm tra tính toàn vẹn và xác thực nguồn gốc thông điệp giữa các bên giữ khóa. MAC không cung cấp tính không thể chối bỏ vì các bên cùng có thể tạo mã.
* **Chữ ký số (Digital Signature)**: Người ký dùng khóa bí mật ký thông điệp hoặc giá trị băm; người nhận kiểm tra bằng khóa công khai. Chữ ký hỗ trợ xác thực nguồn gốc và tính toàn vẹn, đồng thời có thể cung cấp bằng chứng chống chối bỏ trong điều kiện khóa được quản lý đáng tin cậy.

---

### 3. Bảo mật tầng vận chuyển: TLS (Transport Layer Security)
* **Vai trò**: TLS nằm giữa ứng dụng và giao thức vận chuyển đáng tin cậy như TCP, cung cấp kênh bảo mật cho ứng dụng Web và các giao thức khác. HTTPS là HTTP chạy qua TLS; cổng mặc định thường là 443.
* **Các tính năng**:
  * **Bảo mật (confidentiality)**: Mã hóa dữ liệu ứng dụng bằng khóa phiên đối xứng.
  * **Toàn vẹn và xác thực dữ liệu**: TLS hiện đại thường dùng các thuật toán mã hóa xác thực AEAD để mã hóa và kiểm tra toàn vẹn. Chứng thư số và PKI có thể xác thực danh tính máy chủ.
* **TLS handshake**: Thương lượng tham số, xác thực (thường là xác thực máy chủ) và thiết lập khóa phiên. TLS 1.3 thường hoàn tất bắt tay trong **1 RTT**; **0-RTT** có thể dùng khi nối lại một số phiên nhưng có rủi ro phát lại dữ liệu. TLS 1.3 hỗ trợ trao đổi khóa dựa trên (EC)DHE và PSK; không phải mọi chế độ đều bắt buộc dùng Diffie-Hellman.
* **TLS record**: TLS chia dữ liệu thành các record để xử lý và bảo vệ trước khi gửi qua kết nối vận chuyển.

---

### 4. Bảo mật tầng mạng: IPsec (Network Layer Security)
* **Khái niệm**: IPsec cung cấp cơ chế bảo mật ở tầng IP cho lưu lượng giữa các host hoặc gateway, thường được dùng để xây dựng VPN.
* **Hai giao thức chính**:
  * **AH (Authentication Header)**: Cung cấp xác thực nguồn gốc và tính toàn vẹn, nhưng không mã hóa payload.
  * **ESP (Encapsulating Security Payload)**: Có thể cung cấp mã hóa và, tùy cấu hình thuật toán, xác thực/tính toàn vẹn.
* **Security Association (SA)**: SA là trạng thái bảo mật một chiều, được nhận diện trong gói IPsec bằng **SPI (Security Parameters Index)** cùng thông tin đích và giao thức. Hai cơ sở dữ liệu thường được nhắc đến là **SPD (Security Policy Database)** và **SAD (Security Association Database)**.
* **IKE (Internet Key Exchange)**: Thương lượng và thiết lập SA, khóa cùng các tham số IPsec giữa hai bên.

---

### 5. Bảo mật mạng không dây và di động
* **Bảo vệ liên kết vô tuyến**: Vì tín hiệu không dây có thể bị thu nhận ngoài phạm vi vật lý của mạng, Wi-Fi và mạng di động dùng xác thực cùng cơ chế mã hóa để bảo vệ lưu lượng qua sóng.
* **WPA2-Personal và WPA3-Personal**:
  * WPA2-Personal dùng mật khẩu/PSK để thiết lập vật liệu khóa; **4-way handshake EAPOL** giúp hai phía xác nhận sở hữu khóa nền và dẫn xuất khóa phiên riêng cho thiết bị/liên kết.
  * WPA3-Personal dùng **SAE** để xác thực mật khẩu và thiết lập khóa; sau đó vẫn có trao đổi khóa bắt tay để cài đặt khóa phiên. Vì vậy, mô tả WPA2 và WPA3 chỉ như một quy trình PSK giống hệt nhau sẽ không chính xác.
* **Mạng doanh nghiệp**: Thường dùng **802.1X** với **EAP** để xác thực qua máy chủ như **RADIUS**. **EAP-TTLS** là một trong nhiều phương thức EAP có thể triển khai.

---

### 6. Tường lửa và hệ thống phát hiện xâm nhập
* **Tường lửa (Firewalls)**: Áp dụng chính sách/ACL để cho phép hoặc chặn lưu lượng vào và ra.
  * **Lọc gói phi trạng thái (Stateless Packet Filtering)**: Đánh giá từng gói riêng lẻ dựa trên thông tin như địa chỉ IP, giao thức và cổng.
  * **Lọc gói có trạng thái (Stateful Packet Filtering)**: Theo dõi trạng thái luồng hoặc kết nối để đánh giá gói tin trong ngữ cảnh của phiên giao tiếp.
  * **Cổng ứng dụng (Application Gateway / Proxy)**: Trung gian cho một số giao thức ứng dụng và có thể áp dụng chính sách dựa trên nội dung/tác vụ ở tầng ứng dụng.
* **IDS (Intrusion Detection System)**: Phân tích lưu lượng hoặc hoạt động hệ thống để phát hiện dấu hiệu xâm nhập, như quét cổng và một số kiểu DoS. IDS có thể dùng chữ ký, phát hiện bất thường, tương quan sự kiện hoặc kiểm tra sâu gói tin (**DPI**); DPI là một kỹ thuật, không phải phương pháp duy nhất của IDS.

### 7. Ví dụ: HTTPS thiết lập kênh bảo mật
* Trình duyệt kết nối tới máy chủ và bắt đầu TLS handshake. Hai bên thống nhất phiên bản và bộ thuật toán; máy chủ thường gửi chứng thư để trình duyệt kiểm tra tên miền, chuỗi tin cậy và thời hạn.
* Hai bên thiết lập bí mật chung bằng cơ chế trao đổi khóa. Từ bí mật đó, chúng dẫn xuất các khóa phiên đối xứng để bảo vệ dữ liệu ứng dụng; khóa công khai không dùng để mã hóa toàn bộ nội dung Web.
* Sau handshake, HTTP request và response được chia thành TLS record, mã hóa và kiểm tra toàn vẹn trước khi truyền. TLS bảo vệ dữ liệu trên kết nối, nhưng không tự bảo vệ dữ liệu sau khi ứng dụng giải mã ở hai đầu.
* Tường lửa có thể cho phép kết nối theo địa chỉ/cổng hoặc theo trạng thái phiên; IDS có thể tìm mẫu tấn công trong metadata hay lưu lượng mà nó quan sát được. Mã hóa làm giảm khả năng đọc nội dung nếu thiết bị không kết thúc TLS hoặc không có cơ chế quan sát phù hợp.
