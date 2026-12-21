### Chương 2: Cấu trúc Hệ điều hành

#### **1. Dịch vụ của Hệ điều hành (Operating-System Services)**
* **Nhóm dịch vụ trợ giúp người dùng & ứng dụng**:
  * **Giao diện người dùng (UI)**: Cung cấp cơ chế tương tác qua CLI (dòng lệnh), GUI (đồ họa), hoặc Touch-screen (màn hình cảm ứng).
  * **Thực thi chương trình (Program execution)**: Nạp chương trình vào bộ nhớ, điều khiển thực thi và kết thúc (bình thường hoặc khi có lỗi).
  * **Thao tác I/O (I/O operations)**: Cung cấp phương thức thực hiện vào/ra dữ liệu an toàn vì tiến trình không được truy cập trực tiếp thiết bị phần cứng I/O.
  * **Thao tác hệ thống File (File-system manipulation)**: Đọc, ghi, tạo, xóa, tìm kiếm file/thư mục và quản lý quyền truy cập.
  * **Truyền thông (Communications)** & **Phát hiện lỗi (Error detection)**: Hỗ trợ trao đổi dữ liệu giữa các tiến trình và liên tục giám sát lỗi hệ thống.
* **Nhóm dịch vụ đảm bảo vận hành hiệu quả**: Cấp phát tài nguyên (Resource allocation), Thống kê/Kế toán (Accounting), Bảo vệ và Bảo mật (Protection & Security).

#### **2. Lời gọi Hệ thống (System Calls) & API**
* **Lời gọi Hệ thống (System Call)**: Giao diện lập trình cung cấp quyền truy cập tới các dịch vụ do kernel của hệ điều hành thực hiện.
* **API (Application Programming Interface)**: Tập hợp các hàm thư viện (như POSIX API cho UNIX/Linux/macOS, Windows API, Java API) giúp lập trình viên xây dựng ứng dụng mà không cần làm việc trực tiếp với các system call phức tạp ở mức thấp.
* **Giao diện System Call**: Môi trường thực thi (Run-Time Environment - RTE) chặn các hàm API và tra cứu **bảng chỉ mục system call** để chuyển đổi sang Kernel mode xử lý.
* **3 Phương pháp truyền tham số cho System Call**:
  1. Truyền trực tiếp qua các **Thanh ghi (Registers)** của CPU.
  2. Lưu tham số vào một **Khối bộ nhớ / Bảng (Block/Table)** và truyền địa chỉ khối đó qua thanh ghi.
  3. Đẩy (push) tham số vào **Ngăn xếp (Stack)** và hệ điều hành rút (pop) ra.
* **6 Nhóm System Call chính**: Quản lý tiến trình (Process control), Quản lý file (File management), Quản lý thiết bị (Device management), Bảo trì thông tin (Information maintenance), Truyền thông (Communications), và Bảo vệ (Protection).

#### **3. Chương trình Hệ thống, Trình liên kết & Trình nạp (Linkers & Loaders)**
* **Chương trình / Dịch vụ Hệ thống (System Programs / Daemons)**: Cung cấp môi trường tiện ích cho việc phát triển và thực thi ứng dụng (quản lý file, thông tin trạng thái, các tiến trình chạy nền daemons).
* **Quá trình dịch và nạp chương trình vào RAM**:
  * **Compiler (Trình biên dịch)**: Chuyển mã nguồn thành tệp đối tượng có thể tái định vị (**relocatable object file**).
  * **Linker (Trình liên kết)**: Kết hợp các tệp đối tượng và thư viện hệ thống thành một **tệp thực thi nhị phân duy nhất (binary executable file)**.
  * **Loader (Trình nạp)**: Nạp tệp thực thi từ đĩa vào bộ nhớ chính (RAM), thực hiện điều chỉnh địa chỉ (relocation) để CPU tiến hành chạy.
  * **Thư viện liên kết động (DLLs / Shared Libraries)**: Trì hoãn việc liên kết các thư viện hệ thống cho đến thời điểm chương trình thực thi, giúp tiết kiệm bộ nhớ đĩa và RAM.

#### **4. Nguyên tắc Thiết kế: Cơ chế & Chính sách (Mechanism vs. Policy)**
* **Cơ chế (Mechanism)**: Xác định *cách thức làm* (How to do).
* **Chính sách (Policy)**: Xác định *cái gì sẽ được làm* (What to do).
* Việc tách biệt cơ chế và chính sách giúp hệ điều hành linh hoạt thay đổi các quy tắc quản lý mà không cần sửa đổi cấu trúc cốt lõi bên dưới.

#### **5. Các Mô hình Kiến trúc Nhân Hệ điều hành (Operating-System Structures)**
* **Kiến trúc Khối đơn (Monolithic Structure)**: Đóng gói toàn bộ chức năng của kernel (lập lịch, bộ nhớ, file system, drivers) vào một tệp nhị phân duy nhất chạy trong một không gian địa chỉ.
  * *Ưu điểm*: Hiệu năng rất cao, chi phí gọi hàm nội bộ thấp.
  * *Nhược điểm*: Khó bảo trì, khó mở rộng; một lỗi nhỏ trong kernel có thể làm sập toàn bộ hệ thống *(Ví dụ: UNIX truyền thống, Linux)*.
* **Cấu trúc Phân lớp (Layered Approach)**: Chia hệ thống thành nhiều lớp (Lớp 0 là phần cứng, Lớp N là giao diện người dùng). Mỗi lớp chỉ gọi dịch vụ của lớp ngay bên dưới nó.
  * *Ưu điểm*: Đơn giản hóa thiết kế và gỡ lỗi.
  * *Nhược điểm*: Hiệu năng giảm do dữ liệu phải đi qua nhiều tầng và khó sắp xếp thứ tự lớp hợp lý.
* **Cấu trúc Nhân nhỏ (Microkernel)**: Đưa tất cả các thành phần không thiết yếu ra không gian người dùng (User Space). Kernel chỉ giữ lại quản lý bộ nhớ/tiến trình tối thiểu và cơ chế **truyền thông điệp (Message Passing)**.
  * *Ưu điểm*: Dễ mở rộng, an toàn và độ tin cậy cao.
  * *Nhược điểm*: Suy giảm hiệu năng do tốn chi phí trao đổi thông điệp (IPC overhead). *(Ví dụ: Mach, QNX)*.
* **Mô-đun nạp động (Loadable Kernel Modules - LKMs)**: Kernel duy trì nhân cốt lõi và nạp/hủy các mô-đun chức năng (như driver, hệ thống file) một cách động khi hệ thống đang chạy. Linh hoạt như phân lớp nhưng đạt hiệu năng cao như khối đơn.
* **Hệ thống Hỗn hợp (Hybrid Systems)**: Kết hợp nhiều cấu trúc để cân bằng giữa hiệu năng và tính bảo mật *(Ví dụ: Linux, Windows, macOS/Darwin)*.

#### **6. Khởi động Hệ thống (System Boot)**
* Khi máy tính bật nguồn hoặc khởi động lại, **Bootstrap program** (trong ROM/firmware) khởi tạo phần cứng và nạp **Boot Loader** từ đĩa cứng (boot block) vào bộ nhớ.
* **Boot Loader** tiến hành nạp kernel của hệ điều hành vào RAM, khởi tạo các tài nguyên hệ thống và chạy các tiến trình đầu tiên (như `init` hoặc `systemd`).

#### **Ghi nhớ trọng tâm**
* Ứng dụng thường gọi API; thư viện thực thi ánh xạ yêu cầu phù hợp thành system call để kernel kiểm tra quyền và thao tác tài nguyên.
* Cơ chế và chính sách nên được tách riêng: cơ chế cung cấp khả năng thực hiện, còn chính sách quyết định cách dùng khả năng đó.
* Các kiến trúc kernel đánh đổi giữa hiệu năng, độ cô lập và khả năng bảo trì; không có một cấu trúc tối ưu cho mọi mục tiêu.
