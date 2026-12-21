## Chương 7: Mạng không dây và Di động (Wireless and Mobile Networks)

### 1. Truyền dẫn vô tuyến (Radio and Physical Layer)
* **Đường truyền vô tuyến**: Dữ liệu được truyền bằng sóng điện từ qua các băng tần vô tuyến, không cần dây dẫn giữa thiết bị gửi và nhận.
* **Thách thức của môi trường vô tuyến**:
  * **Suy hao đường truyền (path loss)**: Công suất tín hiệu thường giảm khi khoảng cách tăng.
  * **Vật cản và che khuất (obstruction)**: Tường, địa hình và các vật thể khác có thể làm suy yếu hoặc chặn tín hiệu.
  * **Phản xạ đa đường và nhiễu**: Nhiều bản sao tín hiệu có thể đến với độ trễ/pha khác nhau; các thiết bị và nguồn phát khác cũng có thể gây nhiễu.
* **Kỹ thuật vô tuyến**: Điều chế và mã hóa giúp biểu diễn dữ liệu và chống lỗi. **MIMO (Multiple Input Multiple Output)** dùng nhiều anten để cải thiện thông lượng, độ tin cậy hoặc cả hai, tùy điều kiện kênh.

---

### 2. Mạng truy cập không dây và giao thức MAC
* **Chia sẻ kênh không dây**: Wi-Fi dùng cơ chế truy cập tranh chấp **CSMA/CA**. Các mạng di động có thể phân bổ tài nguyên vô tuyến theo lịch; **OFDMA** chia kênh thành các tài nguyên tần số-thời gian để phục vụ nhiều thiết bị.
* **Wi-Fi (IEEE 802.11)**:
  * Trong chế độ hạ tầng, **BSS (Basic Service Set)** gồm một **Access Point (AP)** và các trạm không dây liên kết với AP. AP thường kết nối BSS với mạng phân phối có dây.
  * Wi-Fi dùng **CSMA/CA** vì thiết bị thường không thể phát hiện đụng độ đáng tin cậy trong lúc truyền vô tuyến.
  * **RTS/CTS (Request-to-Send / Clear-to-Send)** là cơ chế tùy chọn có thể giúp giảm đụng độ, đặc biệt trong một số tình huống nút ẩn; nó không được dùng cho mọi lần truyền.
* **Mạng truy cập di động (Cellular RAN)**: RAN kết nối thiết bị di động với mạng lõi qua các trạm gốc. Trong 5G NR, trạm gốc được gọi là **gNodeB (gNB)**; LTE dùng **eNodeB (eNB)**.

---

### 3. Mạng lõi di động và 5G Core
* **Một số chức năng trong 5G Core**:
  * **AMF (Access and Mobility Management Function)**: Xử lý quản lý truy cập và di động, bao gồm các thủ tục đăng ký và theo dõi thiết bị.
  * **SMF (Session Management Function)**: Quản lý phiên PDU và điều khiển việc thiết lập, sửa đổi hoặc giải phóng phiên.
  * **UPF (User Plane Function)**: Chuyển tiếp dữ liệu người dùng giữa RAN và mạng dữ liệu bên ngoài.
  * **UDM (Unified Data Management)**: Quản lý dữ liệu thuê bao; **AUSF (Authentication Server Function)** hỗ trợ xác thực thuê bao.
* **Đăng ký và phiên dữ liệu**:
  * **Registration**: Thiết bị đăng ký với mạng để được nhận diện, xác thực và quản lý khả năng truy cập/di động.
  * **PDU Session Establishment**: Thiết lập phiên kết nối đến mạng dữ liệu; mạng cấp cấu hình địa chỉ và thiết lập đường đi dữ liệu phù hợp.
* Các chức năng này phối hợp qua những giao diện điều khiển và mặt dữ liệu; chi tiết triển khai phụ thuộc cấu hình mạng.

---

### 4. Quản lý di động và chuyển giao (Mobility and Handover)
* **Phạm vi di động**: Thiết bị có thể di chuyển giữa các điểm truy cập trong cùng BSS/RAN, giữa các vùng của cùng nhà mạng, hoặc giữa các mạng thuộc những nhà cung cấp khác nhau. Yêu cầu và cơ chế quản lý thay đổi theo phạm vi.
* **Chuyển giao (Handover)**:
  * Là quá trình chuyển kết nối vô tuyến của thiết bị từ điểm truy cập/trạm gốc nguồn (**source**) sang điểm đích (**target**) khi thiết bị di chuyển hoặc điều kiện mạng thay đổi.
  * Quyết định có thể dựa trên chất lượng tín hiệu, mức nhiễu, tải mạng, chính sách và các yếu tố khác; tín hiệu mạnh hơn không phải tiêu chí duy nhất.
  * Mục tiêu là duy trì dịch vụ khi đổi điểm kết nối. Tùy công nghệ và tình huống, RAN và các chức năng mạng lõi phối hợp cập nhật tài nguyên hoặc đường đi dữ liệu; việc chuyển tiếp dữ liệu tạm thời từ nguồn sang đích chỉ áp dụng trong một số thủ tục.

---

### 5. Một số mạng không dây chuyên dụng
* **Bluetooth**: Công nghệ không dây tầm ngắn thường dùng trong **Personal Area Network (PAN)** để kết nối thiết bị cá nhân như tai nghe, điện thoại và máy tính.
* **Mạng vệ tinh**: Hệ thống vệ tinh, gồm các chòm vệ tinh quỹ đạo thấp như Starlink, có thể cung cấp kết nối ở những khu vực khó triển khai hạ tầng mặt đất.
* **Mạng IoT**: Các công nghệ mạng IoT hỗ trợ kết nối thiết bị có yêu cầu khác nhau về tầm phủ, năng lượng, tốc độ dữ liệu và chi phí.

### 6. Ví dụ: thiết bị di động chuyển vùng phủ sóng
* Điện thoại đo chất lượng tín hiệu và thông tin mạng từ các điểm truy cập hoặc trạm gốc có thể kết nối. Mạng và thiết bị dùng các phép đo cùng chính sách để quyết định khi nào nên chuyển giao.
* Khi chuyển từ trạm nguồn sang trạm đích, mạng cần thiết lập tài nguyên vô tuyến ở phía đích và cập nhật trạng thái điều khiển/đường đi dữ liệu để lưu lượng tiếp tục tới thiết bị.
* Wi-Fi và mạng di động có cơ chế chuyển giao khác nhau; chuyển giữa hai AP trong cùng mạng cũng khác với chuyển giữa các mạng hoặc nhà cung cấp. Vì thế việc chuyển giao không chỉ là chọn tín hiệu mạnh nhất.
* Chất lượng vô tuyến biến động theo khoảng cách, vật cản, nhiễu và tải. Điều chế/mã hóa thích ứng có thể đổi tốc độ dữ liệu hoặc khả năng chống lỗi theo điều kiện kênh hiện tại.
