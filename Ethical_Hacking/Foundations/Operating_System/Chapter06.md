### Chương 6: Công cụ Đồng bộ hóa (Synchronization Tools)

#### **1. Bối cảnh & Điều kiện Tranh chấp (Background & Race Conditions)**
* **Bối cảnh**: Trong các hệ thống đa nhiệm và đa luồng, nhiều tiến trình/luồng chạy đồng thời có thể chia sẻ chung dữ liệu bộ nhớ.
* **Điều kiện Tranh chấp (Race Condition)**: Là tình trạng xảy ra khi nhiều tiến trình cùng truy cập và thao tác trên dữ liệu chia sẻ đồng thời, khiến kết quả cuối cùng phụ thuộc vào thứ tự thực thi chính xác của các chỉ thị lệnh.
* **Mục tiêu**: Cung cấp các công cụ đồng bộ hóa để đảm bảo các tiến trình hợp tác thực thi theo đúng thứ tự logic, duy trì tính nhất quán của dữ liệu.

#### **2. Bài toán Miền găng (The Critical-Section Problem)**
* **Định nghĩa**: **Miền găng (Critical Section)** là đoạn mã trong đó tiến trình truy cập và cập nhật dữ liệu được chia sẻ với ít nhất một tiến trình khác.
* **Cấu trúc đoạn mã**:
  * **Entry section**: Đoạn mã xin cấp quyền đi vào miền găng.
  * **Critical section**: Đoạn mã trực tiếp thao tác trên dữ liệu chia sẻ.
  * **Exit section**: Đoạn mã giải phóng quyền sau khi ra khỏi miền găng.
  * **Remainder section**: Đoạn mã còn lại không liên quan đến dữ liệu chia sẻ.
* **3 Điều kiện Bắt buộc của Giải pháp Miền găng**:
  1. **Tương hỗ loại trừ (Mutual Exclusion)**: Nếu tiến trình `P_i` đang thực thi trong miền găng của nó, không có tiến trình nào khác được phép thực thi trong miền găng.
  2. **Tiến triển (Progress)**: Nếu không có tiến trình nào trong miền găng và có tiến trình muốn vào, chỉ những tiến trình không nằm ở *Remainder section* mới được tham gia quyết định tiến trình tiếp theo được vào, và quyết định này không thể bị trì hoãn vô hạn.
  3. **Chờ có giới hạn (Bounded Waiting)**: Phải có giới hạn số lần các tiến trình khác được vào miền găng sau khi một tiến trình đã phát yêu cầu và trước khi yêu cầu đó được chấp nhận (tránh hiện tượng đói tài nguyên - starvation).
* **Xử lý ở Kernel Mode**:
  * *Nonpreemptive Kernel*: Không cho phép tiến trình chạy ở kernel mode bị trưng dụng, tránh được race condition ở kernel mode nhưng phản hồi chậm hơn.
  * *Preemptive Kernel*: Cho phép tiến trình ở kernel mode bị trưng dụng, giúp hệ thống phản hồi nhanh hơn nhưng đòi hỏi thiết kế cẩn thận để tránh race condition.

#### **3. Giải pháp Phần mềm: Giải thuật Peterson (Peterson's Solution)**
* **Đặc điểm**: Là giải pháp phần mềm cổ điển giải quyết bài toán miền găng cho 2 tiến trình (`P_0` và `P_1`).
* **Dữ liệu Chia sẻ**:
  * `int turn;` — Chỉ ra tiến trình nào được phép vào miền găng (`turn == i` thì `P_i` được vào).
  * `boolean flag;` — Mảng báo hiệu tiến trình đã sẵn sàng vào miền găng (`flag[i] == true`).
* **Hạn chế hiện đại**: Thỏa mãn lý thuyết cả 3 điều kiện nhưng trên phần cứng hiện đại có cơ chế tự động đổi thứ tự chỉ thị lệnh (instruction reordering), Peterson cần bổ sung các **rào cản bộ nhớ (Memory Barriers)** mới đảm bảo chạy đúng.

#### **4. Hỗ trợ Phần cứng cho Đồng bộ hóa (Hardware Synchronization)**
* **Cấm Ngắt (Disabling Interrupts)**: Ngăn không cho ngắt xảy ra khi tiến trình sửa dữ liệu chia sẻ. Thích hợp cho hệ thống đơn xử lý, nhưng không hiệu quả trên đa xử lý do chi phí gửi tín hiệu cấm ngắt tới tất cả lõi CPU rất lớn.
* **Rào cản Bộ nhớ (Memory Barriers)**: Các lệnh phần cứng buộc hệ thống phải hoàn tất mọi thao tác lưu/nạp bộ nhớ trước khi thực thi các lệnh tiếp theo.
* **Chỉ thị Nguyên tử (Atomic Instructions)**: Thực thi dưới dạng một đơn vị không thể chia cắt. Hai chỉ thị chuẩn gồm:
  * **TestAndSet()**: Kiểm tra và ghi giá trị mới vào biến một cách nguyên tử.
  * **CompareAndSwap() (CAS)**: So sánh giá trị biến với giá trị dự kiến, nếu bằng thì cập nhật giá trị mới một cách nguyên tử.

#### **5. Khóa Tương hỗ (Mutex Locks) & Spinlocks**
* **Khóa Mutex**: Công cụ phần mềm đơn giản nhất để ngăn race condition thông qua 2 hàm nguyên tử `acquire()` (chiếm khóa) và `release()` (giải phóng khóa).
* **Spinlocks (Khóa xoay)**:
  * Loại khóa mutex trong đó tiến trình phải liên tục xoay trong vòng lặp (**busy waiting**) để kiểm tra trạng thái khóa.
  * *Ưu điểm*: Không tốn chi phí chuyển ngữ cảnh (context switch overhead).
  * *Ứng dụng*: Tối ưu trên hệ thống đa lõi khi thời gian giữ khóa ngắn.

#### **6. Đèn tín hiệu (Semaphores)**
* **Khái niệm**: Công cụ đồng bộ hóa dựa trên biến số nguyên `S`, chỉ được truy cập qua 2 phép toán nguyên tử: `wait()` (hoặc `P`) và `signal()` (hoặc `V`).
* **Phân loại**:
  * **Counting Semaphore**: Số nguyên không giới hạn, dùng để quản lý tài nguyên có `N` thể hiện sẵn có.
  * **Binary Semaphore**: Chỉ nhận giá trị 0 hoặc 1 (hoạt động tương tự Mutex).
* **Cài đặt Không Bận chờ (Non-busy-waiting Implementation)**:
  * Khi tiến trình thực hiện `wait()` mà `S ≤ 0`, tiến trình sẽ tự chặn mình (`block()`) và chuyển sang hàng đợi chờ.
  * Khi tiến trình khác gọi `signal()`, tiến trình bị chặn được đánh thức (`wakeup()`) chuyển về Ready queue.

#### **7. Monitor (Giám sát viên)**
* **Định nghĩa**: Kiểu dữ liệu trừu tượng (ADT) cấp cao đóng gói dữ liệu chia sẻ cùng các hàm thao tác; đảm bảo tại một thời điểm chỉ có **duy nhất một tiến trình** được thực thi bên trong Monitor.
* **Biến Điều kiện (Condition Variables)**: Sử dụng các phép toán `x.wait()` và `x.signal()` để tạm dừng hoặc đánh thức tiến trình.
* **2 Mô hình Signal**: *Signal and wait* (tiến trình phát signal chờ) và *Signal and continue* (tiến trình phát signal tiếp tục chạy).
* **Ứng dụng**: Dùng để giải bài toán Triết gia ăn tối (Dining-Philosophers Problem) mà không gây hiện tượng bế tắc (deadlock).

#### **8. Đồng bộ hóa trong Các Hệ điều hành Thực tế**
* **Windows**: Sử dụng các **Dispatcher Objects** (Mutexes, Semaphores, Events, Timers) với hai trạng thái *signaled* (sẵn sàng) và *nonsignaled* (bận).
* **Linux**: Cung cấp Mutex locks, Spinlocks, Semaphores và cơ chế cấm kernel preemption trên máy đơn bộ xử lý.
* **POSIX Pthreads**: Cung cấp API chuẩn gồm `pthread_mutex_t`, biến điều kiện, và POSIX Semaphores (`sem_t`, `sem_wait()`, `sem_post()`).

#### **Ghi nhớ trọng tâm**
* Race condition xuất hiện khi kết quả phụ thuộc vào thứ tự xen kẽ của các thao tác; miền găng xác định phần truy cập dữ liệu chung cần được bảo vệ.
* Mutual exclusion ngăn truy cập đồng thời, progress tránh trì hoãn không cần thiết, còn bounded waiting hạn chế starvation. Một giải pháp đúng cần thỏa cả ba.
* Mutex phù hợp để bảo vệ miền găng; semaphore còn có thể đếm số lượng tài nguyên. Thứ tự khóa và cách giải phóng cần được thiết kế cẩn thận để tránh deadlock.
