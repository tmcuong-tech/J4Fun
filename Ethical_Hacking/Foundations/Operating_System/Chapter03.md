### Chương 3: Tiến trình (Processes)

#### **1. Khái niệm Tiến trình & Cấu trúc Bộ nhớ (Process Concept & Memory Layout)**
* **Phân biệt Chương trình & Tiến trình**:
  * **Chương trình (Program)**: Là một thực thể thụ động (passive entity), gồm tập hợp các chỉ thị lệnh được lưu dưới dạng tệp thực thi trên đĩa.
  * **Tiến trình (Process)**: Là một thực thể hoạt động (active entity), đại diện cho một chương trình đang trong trạng thái thực thi với con trỏ lệnh (program counter) và tập tài nguyên đi kèm.
* **Cấu trúc 4 vùng nhớ của Tiến trình (Process Memory Layout)**:
  1. **Text section**: Chứa mã lệnh thực thi của chương trình.
  2. **Data section**: Chứa các biến toàn cục (global) và biến tĩnh (static).
  3. **Heap section**: Vùng nhớ được cấp phát động trong quá trình chạy chương trình (runtime).
  4. **Stack section**: Lưu trữ dữ liệu tạm thời khi gọi hàm (tham số hàm, địa chỉ trả về, biến cục bộ).
  * *Lưu ý*: Stack và Heap phát triển ngược chiều nhau trong không gian bộ nhớ.

#### **2. Trạng thái Tiến trình & Khối Điều khiển Tiến trình (PCB)**
* **5 Trạng thái chuyển đổi của Tiến trình**:
  * **New**: Tiến trình đang được tạo lập.
  * **Running**: Các chỉ thị lệnh đang được CPU thực thi.
  * **Waiting**: Tiến trình đang chờ một sự kiện xảy ra (như hoàn thành I/O hoặc nhận tín hiệu).
  * **Ready**: Tiến trình đã sẵn sàng trong RAM và chờ được cấp phát CPU.
  * **Terminated**: Tiến trình đã hoàn thành việc thực thi.
  * *Quy tắc*: Tại mỗi thời điểm, chỉ có duy nhất 1 tiến trình được thực thi trên mỗi lõi CPU.
* **Khối Điều khiển Tiến trình (Process Control Block - PCB)**:
  * Cấu trúc dữ liệu kernel lưu trữ toàn bộ thông tin quản lý một tiến trình:
    * Trạng thái tiến trình (Process state).
    * Con trỏ lệnh (Program counter - PC).
    * Các thanh ghi CPU (CPU registers).
    * Thông tin lập lịch CPU (độ ưu tiên, con trỏ hàng đợi).
    * Thông tin quản lý bộ nhớ (bảng trang, bảng phân đoạn).
    * Thông tin thống kê/kế toán (thời gian CPU đã dùng, PID).
    * Trạng thái I/O (danh sách thiết bị được cấp, file đang mở).

#### **3. Lập lịch Tiến trình & Chuyển ngữ cảnh (Scheduling & Context Switch)**
* **Các Hàng đợi Lập lịch (Scheduling Queues)**:
  * **Ready Queue**: Hàng đợi lưu danh sách các PCB của tiến trình đang ở trong RAM, sẵn sàng chờ cấp CPU.
  * **Wait / Device Queues**: Hàng đợi lưu các tiến trình đang chờ thiết bị I/O hoặc sự kiện hoàn thành.
* **Các Loại Bộ lập lịch (Schedulers)**:
  * **Short-Term Scheduler (CPU Scheduler)**: Chọn tiến trình từ Ready Queue để cấp CPU, thực thi rất thường xuyên (vài millisecond).
  * **Long-Term Scheduler (Job Scheduler)**: Chọn tiến trình từ đĩa nạp vào RAM, điều khiển **mức độ đa chương trình (degree of multiprogramming)**.
  * **Medium-Term Scheduler (Swapping)**: Đưa tạm thời tiến trình ra đĩa cứng (**swap out**) và nạp lại vào RAM (**swap in**) để giảm tải bộ nhớ khi cần.
* **Chuyển ngữ cảnh (Context Switch)**:
  * Khi ngắt xảy ra, hệ điều hành lưu ngữ cảnh tiến trình cũ vào PCB của nó (**state save**) và nạp ngữ cảnh tiến trình mới từ PCB tương ứng (**state restore**).
  * Thời gian chuyển ngữ cảnh là chi phí phụ trội thuần túy (**pure overhead**) vì CPU không thực hiện được công việc có ích nào trong lúc chuyển đổi.

#### **4. Các Thao tác trên Tiến trình (Operations on Processes)**
* **Tạo Tiến trình (Creation)**:
  * Tiến trình cha (Parent) tạo các tiến trình con (Children) tạo thành cấu trúc **cây tiến trình (process tree)**.
  * **UNIX/Linux**: Dùng `fork()` để tạo tiến trình con bản sao, dùng `exec()` để nạp chương trình nhị phân mới, và `wait()` để tiến trình cha chờ con hoàn thành.
  * **Windows**: Dùng lời gọi `CreateProcess()` nhận nhiều tham số để vừa tạo vừa nạp chương trình mới vào tiến trình con.
* **Kết thúc Tiến trình (Termination)**:
  * Gọi system call `exit()` để xóa tiến trình và thu hồi tài nguyên.
  * **Zombie Process**: Tiến trình con đã kết thúc (`exit`) nhưng cha chưa gọi `wait()`, thông tin vẫn nằm trong bảng tiến trình.
  * **Orphan Process**: Tiến trình con có tiến trình cha đã kết thúc trước mà không chờ; được tiến trình `init` (hoặc `systemd`) nhận làm con nuôi để thu hồi tài nguyên.

#### **5. Giao tiếp giữa các Tiến trình (Interprocess Communication - IPC)**
* **2 Mô hình IPC cốt lõi**:
  1. **Bộ nhớ dùng chung (Shared Memory)**: Các tiến trình cùng truy cập chung một vùng nhớ. Tốc độ rất nhanh vì chỉ cần gọi system call lúc khởi tạo, sau đó truy cập như bộ nhớ thường. Lập trình viên phải tự quản lý đồng bộ hóa truy cập.
  2. **Truyền thông điệp (Message Passing)**: Trao đổi thông điệp qua các hàm `send()` và `receive()` do OS cung cấp. Thích hợp cho hệ thống phân tán.
     * *Định danh*: Trực tiếp (Direct - ghi rõ tên tiến trình) hoặc Gián tiếp (Indirect - gửi qua Hòm thư / Mailbox / Port).
     * *Đồng bộ*: Blocking (Synchronous) hoặc Nonblocking (Asynchronous).

#### **6. Truyền thông trong Hệ thống Client–Server**
* **Sockets**: Đầu cuối truyền thông (endpoint) định danh bằng địa chỉ **IP + Port number**, trao đổi dòng byte không cấu trúc qua mạng.
* **Remote Procedure Calls (RPCs)**: Trừu tượng hóa lời gọi hàm từ xa giữa các máy tính trong mạng. Sử dụng **Stubs** ở client để đóng gói tham số (**parameter marshaling**) và gửi tới daemon trên server.
* **Đường ống (Pipes)**:
  * **Ordinary Pipes**: Đơn hướng (unidirectional), bắt buộc phải có quan hệ cha - con giữa các tiến trình.
  * **Named Pipes (FIFOs)**: Song hướng, cho phép các tiến trình không có quan hệ cha - con giao tiếp và tồn tại như một file trong hệ thống.

#### **Ghi nhớ trọng tâm**
* PCB lưu trạng thái để hệ điều hành có thể tạm dừng rồi tiếp tục tiến trình; context switch cần lưu và khôi phục trạng thái CPU.
* Tiến trình ở trạng thái ready đang chờ CPU, còn tiến trình waiting đang chờ một sự kiện như I/O hoàn tất. Hai trạng thái này không đồng nghĩa.
* IPC qua bộ nhớ chia sẻ thường nhanh sau khi thiết lập nhưng cần đồng bộ; truyền thông điệp làm rõ việc trao đổi và hữu ích khi các tiến trình không chia sẻ cùng không gian địa chỉ.
