### Chương 1: Giới thiệu (Introduction)

#### **1. Khái niệm & Vai trò của Hệ điều hành (What Operating Systems Do)**
* **Khái niệm**: **Hệ điều hành (Operating System - OS)** là phần mềm quản lý phần cứng máy tính, cung cấp cơ sở cho các chương trình ứng dụng và đóng vai trò trung gian giữa người dùng với phần cứng.
* **4 thành phần của hệ thống máy tính**: Phần cứng (Hardware), Hệ điều hành (Operating System), Các chương trình ứng dụng (Application Programs) và Người dùng (User).
* **Hai góc nhìn về OS**:
  * **Góc nhìn người dùng (User view)**: Tối ưu hóa cho sự thuận tiện, dễ sử dụng và hiệu năng tương tác cá nhân.
  * **Góc nhìn hệ thống (System view)**: OS đóng vai trò là **bộ quản lý tài nguyên (resource allocator)** để giải quyết các tranh chấp tài nguyên (thời gian CPU, bộ nhớ, dung lượng lưu trữ, thiết bị I/O) và là **chương trình điều khiển (control program)** giúp ngăn ngừa lỗi cũng như việc sử dụng máy tính không đúng cách.
* **Kernel (Nhân)**: Thành phần cốt lõi của hệ điều hành luôn luôn chạy trong bộ nhớ suốt thời gian máy tính hoạt động.

#### **2. Tổ chức & Khởi động Hệ thống (Computer-System Organization & Booting)**
* **Cấu trúc phần cứng**: Gồm một hoặc nhiều CPU cùng các bộ điều khiển thiết bị (**device controllers**) kết nối qua đường bus chung để truy cập bộ nhớ dùng chung.
* **Device Driver (Trình điều khiển thiết bị)**: Mỗi bộ điều khiển thiết bị có một trình điều khiển riêng trong OS để cung cấp giao diện đồng nhất cho phần còn lại của hệ thống.
* **Chương trình mồi (Bootstrap program)**: Lưu trong bộ nhớ phi khả biến (ROM/EEPROM/firmware), có nhiệm vụ khởi tạo tất cả các khía cạnh của phần cứng và nạp kernel của hệ điều hành vào bộ nhớ khi bật nguồn hoặc khởi động lại.

#### **3. Cơ chế Ngắt (Interrupts) & Bẫy (Traps)**
* **Ngắt (Interrupt)**: Tín hiệu do phần cứng gửi tới CPU qua bus hệ thống để thông báo về một sự kiện cần xử lý.
* **Trình xử lý ngắt (Interrupt Handler)**: Khi nhận ngắt, CPU tạm dừng công việc hiện tại và chuyển quyền điều khiển tới trình xử lý ngắt dựa trên **bảng chỉ mục ngắt (interrupt vector)**.
* **Bẫy / Ngoại lệ (Trap / Exception)**: Ngắt được tạo ra bằng phần mềm do lỗi (như chia cho 0, truy cập bộ nhớ không hợp lệ) hoặc do chương trình người dùng phát yêu cầu dịch vụ hệ thống.

#### **4. Chế độ Vận hành của Hệ điều hành (Operating-System Operations)**
* **Đa chương trình (Multiprogramming)**: Nâng cao hiệu suất CPU bằng cách duy trì đồng thời nhiều tiến trình trong bộ nhớ để CPU luôn có công việc thực thi.
* **Đa nhiệm / Chia sẻ thời gian (Multitasking / Time-sharing)**: Mở rộng của đa chương trình, trong đó CPU chuyển đổi cực nhanh giữa các tiến trình để tạo cảm giác hệ thống phản hồi tức thì.
* **Chế độ vận hành kép (Dual-Mode Operation)**: Để bảo vệ OS và người dùng khỏi các chương trình lỗi/độc hại, phần cứng hỗ trợ 2 chế độ:
  * **User mode (Chế độ người dùng - bit mode = 1)**: Thực thi các ứng dụng người dùng.
  * **Kernel mode (Chế độ nhân / đặc quyền - bit mode = 0)**: Thực thi mã hệ điều hành.
* **Chỉ thị đặc quyền (Privileged instructions)**: Các chỉ thị có khả năng gây hại chỉ được phép thực thi khi ở Kernel mode.
* **System Call**: Khi ứng dụng ở User mode cần dịch vụ hệ thống, nó thực hiện System Call khiến phần cứng phát trap và chuyển sang Kernel mode.

#### **5. Quản lý Tài nguyên Hệ thống (Resource Management)**
* **Quản lý Tiến trình (Process Management)**: **Tiến trình (Process)** là một chương trình đang thực thi (entity hoạt động). OS chịu trách nhiệm tạo/xóa tiến trình, lập lịch CPU, tạm dừng/tiếp tục, đồng bộ và giao tiếp giữa các tiến trình.
* **Quản lý Bộ nhớ (Memory Management)**: Theo dõi các vùng nhớ đang được sử dụng, cấp phát và thu hồi dung lượng bộ nhớ.
* **Quản lý Lưu trữ & File (Storage & File Management)**: Trừu tượng hóa thiết bị lưu trữ thành đơn vị logic là File và Thư mục, quản lý không gian đĩa.

#### **6. Bảo vệ, Bảo mật & Ảo hóa (Protection, Security & Virtualization)**
* **Bảo vệ (Protection)**: Kiểm soát quyền truy cập của tiến trình hoặc người dùng đối với tài nguyên hệ thống.
* **Bảo mật (Security)**: Bảo vệ hệ thống khỏi các mối đe dọa và tấn công bên trong lẫn bên ngoài.
* **Ảo hóa (Virtualization)**: Trừu tượng hóa phần cứng máy tính thành nhiều môi trường thực thi độc lập (các máy ảo - Virtual Machines).

#### **Ghi nhớ trọng tâm**
* Hệ điều hành vừa cung cấp môi trường thuận tiện cho ứng dụng, vừa phân chia tài nguyên có giới hạn và bảo vệ hệ thống khỏi truy cập sai.
* Ngắt phần cứng thường báo sự kiện từ thiết bị; trap/exception phát sinh do chương trình hoặc do yêu cầu system call. Cả hai đều chuyển quyền xử lý sang kernel.
* User mode giới hạn quyền của ứng dụng. Kernel mode thực hiện thao tác đặc quyền thay mặt ứng dụng thông qua system call.
