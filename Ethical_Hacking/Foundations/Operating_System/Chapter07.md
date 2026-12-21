### Chương 7: Các Bài toán Đồng bộ hóa Kinh điển & Ví dụ Hệ thống

#### **1. Các Bài toán Đồng bộ hóa Kinh điển (Classic Synchronization Problems)**
* Các bài toán này đóng vai trò là mô hình chuẩn để kiểm thử và đánh giá hiệu quả của hầu hết các cơ chế đồng bộ hóa mới.
* **Bài toán Vùng đệm Giới hạn (The Bounded-Buffer Problem / Producer–Consumer)**:
  * Mô hình hóa việc chia sẻ vùng đệm cố định gồm `N` ô giữa tiến trình sản xuất (Producer) và tiến trình tiêu thụ (Consumer).
  * *Quản lý bằng 3 Semaphore*:
    * `mutex = 1`: Semaphore nhị phân bảo vệ tương hỗ loại trừ khi truy cập vùng đệm.
    * `empty = N`: Counting semaphore đếm số lượng ô trống còn lại.
    * `full = 0`: Counting semaphore đếm số lượng ô đang chứa dữ liệu.
  * *Quy trình*: Producer gọi `wait(empty)` rồi `wait(mutex)` trước khi thêm dữ liệu. Consumer gọi `wait(full)` rồi `wait(mutex)` trước khi lấy dữ liệu.
* **Bài toán Người đọc – Người viết (The Readers–Writers Problem)**:
  * Tập hợp các tiến trình chia sẻ chung tệp hoặc dữ liệu; Reader chỉ đọc, Writer có thể sửa đổi dữ liệu.
  * *Quy tắc*: Cho phép nhiều Reader cùng đọc dữ liệu đồng thời, nhưng Writer bắt buộc phải truy cập độc quyền.
  * *Cấu trúc Semaphore*: `rw_mutex = 1` bảo vệ quyền truy cập ghi độc quyền cho Writer; `mutex = 1` bảo vệ việc cập nhật biến đếm `read_count`. Reader đầu tiên đi vào sẽ khóa `rw_mutex` và Reader cuối cùng rời đi sẽ giải phóng `rw_mutex`.
* **Bài toán Triết gia ăn tối (The Dining-Philosophers Problem)**:
  * 5 triết gia ngồi quanh bàn tròn với 5 chiếc đũa, mỗi triết gia cần đủ 2 chiếc đũa (trái và phải) mới có thể ăn.
  * *Nguy cơ bế tắc*: Nếu cả 5 triết gia cùng đói và cùng nhấc đũa bên trái sẽ gây ra hiện tượng bế tắc (Deadlock).
  * *Giải pháp bằng Monitor*: Dùng mảng trạng thái `state` (`THINKING`, `HUNGRY`, `EATING`) và mảng biến điều kiện `condition self`. Triết gia chỉ được chuyển sang trạng thái `EATING` nếu cả hai triết gia hàng xóm đều không ở trạng thái `EATING`.

#### **2. Đồng bộ hóa trong Nhân Hệ điều hành (Kernel Synchronization)**
* **Hệ điều hành Windows**:
  * Sử dụng các **Dispatcher Objects** để điều phối và đồng bộ hóa bao gồm: Mutex, Semaphore, Event, Timer, và Thread.
  * *2 Trạng thái của Dispatcher Object*: **Signaled** (đối tượng ở trạng thái rảnh/khả dụng, luồng yêu cầu không bị chặn) và **Nonsignaled** (đối tượng đang bị chiếm giữ, luồng yêu cầu sẽ bị tạm dừng và đưa vào hàng đợi chờ).
* **Hệ điều hành Linux**:
  * Hỗ trợ nhân đa nhiệm trưng dụng hoàn toàn (fully preemptive kernel).
  * *Cơ chế đồng bộ*: Dùng **Atomic Integers** (`atomic_t`) cho các phép toán số nguyên đơn giản không cần khóa; dùng **Spinlocks** cho các đoạn mã kernel giữ khóa thời gian ngắn; và dùng **Mutexes** hoặc **Semaphores** khi cần giữ khóa thời gian dài (tiến trình sẽ ngủ thay vì xoay).

#### **3. Giao diện Lập trình Đồng bộ hóa (POSIX & Java APIs)**
* **POSIX Pthreads API**:
  * Cung cấp API chuẩn cho lập trình viên ứng dụng gồm `pthread_mutex_t` (khóa Mutex), `pthread_cond_t` (biến điều kiện) và POSIX Semaphores (`sem_t`, `sem_wait()`, `sem_post()`).
* **Đồng bộ hóa trong Java**:
  * Tích hợp từ khóa `synchronized` đảm bảo tương hỗ loại trừ trên phương thức hoặc khối lệnh dựa trên khóa nội tại (intrinsic lock/monitor lock) của đối tượng.
  * Cung cấp các phương thức `wait()` và `notify()` tương tự cơ chế Monitor.
  * Cung cấp gói mở rộng `java.util.concurrent` hỗ trợ các công cụ nâng cao như `ReentrantLock`, `Condition`, `Semaphore`, và các đếm chốt.

#### **Ghi nhớ trọng tâm**
* Với producer–consumer, `empty` và `full` điều phối số ô trống/đầy, còn `mutex` bảo vệ thao tác cập nhật vùng đệm. Thứ tự chờ semaphore phải nhất quán để tránh deadlock.
* Bài toán readers–writers cho phép nhiều reader cùng truy cập, nhưng writer cần quyền độc quyền; cách ưu tiên reader có thể khiến writer bị chờ vô hạn.
* Bài toán triết gia ăn tối minh họa cách tranh chấp tài nguyên cục bộ có thể tạo thành chờ vòng tròn. Monitor có thể kiểm tra trạng thái hàng xóm trước khi cho phép ăn.
* API khác nhau về tên gọi, nhưng vẫn cần bảo vệ dữ liệu chung, chờ đúng điều kiện và đánh thức luồng phù hợp.
