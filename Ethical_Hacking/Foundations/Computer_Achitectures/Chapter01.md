# Chương 1: Khái niệm cơ bản và sự phát triển của máy tính

---

### 1\. Phân biệt Kiến trúc Máy tính và Tổ chức Máy tính

* **Kiến trúc máy tính (Computer Architecture / ISA):** Là những thuộc tính của hệ thống **mà lập trình viên có thể nhìn thấy được** (hoặc ảnh hưởng trực tiếp đến logic thực thi chương trình). Bao gồm: Tập lệnh (Instruction Set), số bit biểu diễn dữ liệu, cơ chế Vào/Ra (I/O), và kỹ thuật định địa chỉ.
* **Tổ chức máy tính (Computer Organization):** Là các đơn vị vận hành phần cứng và sự kết nối giữa chúng để hiện thực hóa kiến trúc. Các chi tiết này **ẩn đối với lập trình viên**, ví dụ: tín hiệu điều khiển, giao diện máy tính - ngoại vi, công nghệ bộ nhớ.
* **Ví dụ:** Việc máy tính có lệnh nhân hay không thuộc về **Kiến trúc**; việc lệnh nhân được hiện thực bằng mạch nhân phần cứng riêng hay lặp lại phép cộng trong ALU thuộc về **Tổ chức**.
* **Họ máy tính (Family of Computers):** Các máy tính trong cùng một họ có chung một **Kiến trúc** nhưng khác nhau về **Tổ chức** nhằm thay đổi hiệu năng và giá thành mà vẫn tương thích phần mềm.

---

### 2\. Cấu trúc và Chức năng của Máy tính

* **4 Chức năng Cơ bản:**
  1. **Xử lý dữ liệu (Data processing):** Thực hiện phép toán trên dữ liệu.
  2. **Lưu trữ dữ liệu (Data storage):** Lưu tạm thời khi tính toán (ngắn hạn) hoặc lưu tệp lâu dài (dài hạn).
  3. **Di chuyển dữ liệu (Data movement):** Trao đổi với thiết bị ngoại vi (I/O) hoặc truyền dữ liệu xa (Communications).
  4. **Điều khiển (Control):** Đơn vị điều khiển quản lý tài nguyên và phối hợp các bộ phận.
* **4 Thành phần Cấu trúc Cấp cao của Máy tính:**
  * **CPU (Central Processing Unit):** Điều khiển hoạt động máy tính và xử lý dữ liệu.
  * **Bộ nhớ chính (Main Memory):** Lưu trữ dữ liệu và chương trình.
  * **Hệ thống Vào/Ra (I/O):** Trao đổi dữ liệu với môi trường bên ngoài.
  * **Liên kết hệ thống (System Interconnection):** Đường truyền kết nối các bộ phận (thường là **System Bus**).
* **4 Thành phần Cấu trúc Chính bên trong CPU:**
  * **Đơn vị điều khiển (Control Unit - CU):** Điều khiển hoạt động của CPU.
  * **Đơn vị số học và logic (ALU - Arithmetic and Logic Unit):** Thực hiện phép tính số học và logic.
  * **Các thanh ghi (Registers):** Bộ nhớ nội bộ tốc độ cao trong CPU.
  * **Liên kết nội bộ (CPU Interconnection):** Đường truyền kết nối CU, ALU và Registers.
* **Khái niệm Máy tính Đa nhân (Multicore):**
  * **Processor (Bộ xử lý):** Chip silicon vật lý chứa một hoặc nhiều nhân.
  * **Core (Nhân):** Một đơn vị xử lý độc lập trên chip (gồm ALU, CU, thanh ghi, L1/L2 cache).

---

### 3\. Nguyên lý von Neumann và Máy tính IAS

* **3 Nguyên lý cốt lõi của Kiến trúc von Neumann:**
  1. Dữ liệu và Lệnh được lưu trữ chung trong một bộ nhớ đọc-ghi duy nhất.
  2. Bộ nhớ được định địa chỉ theo vị trí, không phụ thuộc vào loại dữ liệu chứa bên trong.
  3. **Thực thi tuần tự (Sequential execution):** Lệnh được thực hiện lần lượt từ lệnh này sang lệnh tiếp theo (trừ khi có rẽ nhánh).
* **Đặc điểm Máy tính IAS (Stored-Program Concept):**
  * **Bộ nhớ:** 4,096 từ nhớ (words), mỗi từ có độ dài **40 bits**. Một từ chứa một số 40-bit hoặc chứa **2 lệnh 20-bit** (lệnh trái và lệnh phải).
  * **Cấu trúc lệnh 20-bit:** 8-bit **Opcode** (Mã thao tác) + 12-bit **Address** (Địa chỉ).
  * **Các Thanh ghi chính của IAS:**
    * **MAR:** Chứa địa chỉ bộ nhớ cần truy xuất.
    * **MBR:** Bộ đệm chứa dữ liệu đọc từ/ghi vào bộ nhớ.
    * **PC:** Chứa địa chỉ của cặp lệnh tiếp theo sẽ nạp.
    * **IR:** Chứa mã opcode 8-bit của lệnh đang thực thi.
    * **IBR:** Bộ đệm chứa lệnh bên phải của từ nhớ.
    * **AC & MQ:** Các thanh ghi chứa toán hạng và kết quả của ALU.
  * **Chu kỳ lệnh (Instruction Cycle):** Gồm 2 chu kỳ con là **Fetch cycle** (Chu kỳ nạp lệnh) và **Execute cycle** (Chu kỳ thực thi).

---

### 4\. Linh kiện Số, Vi mạch Tích hợp & Định luật Moore

* **Linh kiện cơ bản:** **Gate (Cổng logic)** thực thi hàm Boolean; **Memory cell (Ô nhớ)** lưu trữ 1 bit dữ liệu.
* **Thế hệ vi mạch:** Từ mạch tích hợp mật độ nhỏ (SSI) phát triển lên LSI, VLSI, ULSI chứa hàng tỷ transistor.
* **Định luật Moore (Moore's Law):** Số lượng transistor tích hợp trên một vi mạch tăng gấp đôi sau mỗi **18 – 24 tháng**.
* **Hệ quả của Định luật Moore:** Giá thành mạch logic/bộ nhớ giảm mạnh, tốc độ xử lý tăng (do rút ngắn đường truyền điện), kích thước máy tính nhỏ hơn, tiêu thụ ít điện năng hơn và độ tin cậy của các mối nối tích hợp cao hơn.

---

### 5\. Các Dòng Kiến trúc Tiêu biểu & Hệ thống Nhúng

* **Intel x86:** Đại diện điển hình cho triết lý thiết kế **CISC** (Complex Instruction Set Computer).
* **ARM Architecture:** Đại diện điển hình cho triết lý thiết kế **RISC** (Reduced Instruction Set Computer), tối ưu hóa cho thiết bị di động. Các dòng Cortex chính:
  * **Cortex-A:** Bộ xử lý ứng dụng (Application Processors), hỗ trợ MMU chạy các hệ điều hành đầy đủ như Linux, Android.
  * **Cortex-R:** Bộ xử lý thời gian thực (Real-time), có MPU, phản hồi cực nhanh.
  * **Cortex-M:** Bộ xử lý dành cho vi điều khiển nhúng sâu.
* **Hệ thống Nhúng (Embedded Systems):** Mạch điện tử và phần mềm nhúng trong một sản phẩm chuyên dụng (ô tô, gia dụng, IoT). Thường tích hợp CPU, bộ nhớ, I/O trên cùng một chip gọi là **Microcontroller (Vi điều khiển)**.
