### Chương 12: Hệ thống I/O (I/O Systems)

#### **1. Phần cứng I/O & Phương thức Truyền Dữ liệu (I/O Hardware & Data Transfer)**
* **Thành phần Phần cứng I/O**: Gồm các cổng (ports), đường bus hệ thống, các bộ điều khiển thiết bị (**Device Controllers** / Host Bus Adapters) và bản thân thiết bị vật lý.
* **Giao tiếp Register & Memory-Mapped I/O**: CPU giao tiếp với các bộ điều khiển thiết bị bằng cách đọc/ghi các bít dữ liệu và điều khiển trong các thanh ghi (registers) của thiết bị thông qua các chỉ thị I/O chuyên dụng hoặc ánh xạ bộ nhớ (**Memory-Mapped I/O**).
* **3 Phương thức Trao đổi Dữ liệu**:
  1. **Programmed I/O (PIO) / Polling (Thăm dò)**: CPU liên tục kiểm tra bít trạng thái bận (busy bit) trong vòng lặp để chờ thiết bị sẵn sàng; tốn nhiều chu kỳ CPU nếu thời gian chờ dài.
  2. **Ngắt I/O (Interrupt-driven I/O)**: Thiết bị gửi tín hiệu ngắt qua bus tới CPU khi hoàn tất tác vụ. CPU tra cứu **bảng vectơ ngắt (Interrupt vector)** để gọi trình xử lý ngắt (**Interrupt Handler**). Hệ thống thường chia ngắt thành **FLIH** (First-Level Interrupt Handler xử lý ngữ cảnh ngay) và **SLIH** (Second-Level Interrupt Handler được lập lịch xử lý sau).
  3. **Truy cập Bộ nhớ Trực tiếp (Direct Memory Access - DMA)**: Đối với việc truyền tải khối dữ liệu lớn (như ổ đĩa NVS), CPU phát lệnh khối (**DMA command block**) chứa con trỏ nguồn, đích và số byte tới DMA controller. Bộ điều khiển DMA sẽ tự di chuyển toàn bộ khối dữ liệu trực tiếp giữa thiết bị và RAM mà không cần CPU can thiệp từng byte, chỉ phát **duy nhất 1 tín hiệu ngắt** khi hoàn thành toàn bộ khối.

#### **2. Giao diện I/O Ứng dụng & Device Drivers (Application I/O Interface)**
* **Trình điều khiển Thiết bị (Device Drivers)**: Đóng gói các chi tiết phần cứng phức tạp của từng loại thiết bị để cung cấp một giao diện truy cập chuẩn và đồng nhất cho kernel.
* **Phân loại Thiết bị**:
  * **Block Devices**: Truy cập dữ liệu theo các khối cố định (như đĩa cứng, SSD).
  * **Character-Stream Devices**: Truy cập dữ liệu theo dòng ký tự tuần tự (như bàn phím, chuột).
  * **Network Devices**: Truy cập qua các điểm cuối truyền thông (như Socket).
* **Chế độ Lời gọi Hệ thống I/O**:
  * **Blocking I/O**: Tiến trình gọi bị tạm dừng (chuyển sang *Wait queue*) cho đến khi thao tác I/O hoàn tất.
  * **Nonblocking I/O**: Lời gọi trả về ngay lập tức với dữ liệu hiện có hoặc mã trạng thái mà không dừng tiến trình.
  * **Asynchronous I/O**: Tiến trình tiếp tục thực thi ngay sau khi phát lệnh; hệ điều hành sẽ thông báo tín hiệu cho tiến trình khi I/O hoàn tất hoàn toàn.

#### **3. Phân hệ I/O trong Kernel (Kernel I/O Subsystem)**
Kernel quản lý một phân hệ I/O tập trung cung cấp các dịch vụ chính:
* **Lập lịch I/O (I/O Scheduling)**: Sắp xếp thứ tự các yêu cầu trong hàng đợi I/O để tối ưu hóa hiệu năng và tránh tranh chấp.
* **Bộ đệm (Buffering)**: Lưu tạm dữ liệu trong RAM để giải quyết sự lệch tốc độ giữa các thiết bị hoặc hỗ trợ cơ chế **Copy Semantics** (bảo toàn phiên bản dữ liệu tại thời điểm gọi system call).
* **Bộ đệm nhanh (Caching)**: Duy trì các bản sao dữ liệu trên bộ nhớ RAM nhanh để tăng tốc truy cập cho các thao tác đọc lại. (Khác với Buffer có thể chứa bản sao duy nhất, Cache luôn chứa bản sao của dữ liệu lưu trữ ở nơi khác).
* **Spooling (Simultaneous Peripheral Operations On-Line)**: Duy trì hàng đợi vùng đệm cho các thiết bị chỉ phục vụ một tiến trình tại một thời điểm (như máy in).

#### **4. Vòng đời của một Yêu cầu I/O (Life Cycle of an I/O Request)**
Quá trình xử lý một lời gọi đọc dữ liệu blocking (`read()`) diễn ra qua các bước chính:
1. Tiến trình người dùng phát lời gọi hệ thống `read()`.
2. Kernel kiểm tra tham số; nếu dữ liệu đã sẵn có trong Buffer Cache thì trả về ngay.
3. Nếu chưa có, tiến trình bị đưa vào *Wait queue*, và yêu cầu I/O được gửi tới Device Driver.
4. Device Driver cấp phát bộ đệm kernel và ghi câu lệnh vào thanh ghi của Device Controller.
5. Device Controller điều khiển phần cứng thực hiện đọc dữ liệu.
6. Bộ điều khiển DMA chuyển dữ liệu trực tiếp vào RAM và phát tín hiệu ngắt khi hoàn tất.
7. Interrupt Handler tiếp nhận ngắt, lưu dữ liệu và đánh thức Device Driver.
8. Device Driver báo cho Kernel I/O subsystem rằng tác vụ đã hoàn thành.
9. Kernel chép dữ liệu vào không gian địa chỉ tiến trình và chuyển tiến trình từ *Wait queue* về *Ready queue*.
10. Bộ lập lịch cấp CPU cho tiến trình tiếp tục thực thi mã lệnh.

#### **5. Nguyên tắc Tối ưu Hiệu năng I/O (Performance Optimization)**
* Giảm số lần chuyển ngữ cảnh (context switches) và số lần sao chép dữ liệu (data copying) trong bộ nhớ.
* Giảm tần suất ngắt bằng cách chuyển khối dữ liệu lớn hoặc dùng DMA.
* Di chuyển các chỉ thị xử lý từ cấp ứng dụng xuống kernel, trình điều khiển, và cuối cùng là đóng gói thẳng vào phần cứng (hardware controller) để đạt hiệu năng tối đa.

#### **Ghi nhớ trọng tâm**
* Polling khiến CPU chủ động chờ; interrupt cho phép CPU làm việc khác đến khi thiết bị báo xong; DMA phù hợp truyền khối lớn vì giảm việc CPU phải xử lý từng byte.
* Buffer điều hòa tốc độ và kích thước truyền dữ liệu, còn cache giữ bản sao để tăng tốc truy cập lặp lại. Hai cơ chế có thể cùng xuất hiện nhưng phục vụ mục đích khác nhau.
* Blocking, nonblocking và asynchronous I/O mô tả cách tiến trình chờ hoặc nhận kết quả; lựa chọn phù hợp phụ thuộc vào yêu cầu phản hồi và cấu trúc ứng dụng.
