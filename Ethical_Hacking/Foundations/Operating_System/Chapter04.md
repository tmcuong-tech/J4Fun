### Chương 4: Luồng & Sự đồng thời (Threads and Concurrency)

#### **1. Khái niệm & Thành phần của Luồng (Overview of Threads)**
* **Khái niệm**: **Luồng (Thread)** là đơn vị cơ bản nhất sử dụng CPU. Một tiến trình truyền thống (heavyweight process) chỉ có một luồng điều khiển đơn, trong khi tiến trình đa luồng (multithreaded process) có thể thực hiện nhiều tác vụ cùng lúc.
* **Cấu trúc của Luồng**: Mỗi luồng bao gồm ID luồng (Thread ID), con trỏ lệnh (Program Counter), tập thanh ghi (Register set) và một ngăn xếp riêng (Stack).
* **Chia sẻ tài nguyên**: Các luồng thuộc cùng một tiến trình chia sẻ chung vùng mã lệnh (Code section), vùng dữ liệu (Data section) và các tài nguyên hệ điều hành khác như các file đang mở hay tín hiệu (signals).

#### **2. Lợi ích của Lập trình Đa luồng (Benefits of Multithreading)**
* **Tính đáp ứng (Responsiveness)**: Ứng dụng tiếp tục tương tác và phản hồi người dùng ngay cả khi một luồng đang bị nghẽn (blocked) hoặc đang chạy tác vụ tốn thời gian.
* **Chia sẻ tài nguyên (Resource sharing)**: Mặc định chia sẻ bộ nhớ và tài nguyên của tiến trình cha mà không cần thiết lập cơ chế IPC phức tạp như bộ nhớ dùng chung hay truyền thông điệp.
* **Tiết kiệm (Economy)**: Việc tạo luồng và chuyển ngữ cảnh giữa các luồng tốn ít bộ nhớ và thời gian hơn rất nhiều so với tạo tiến trình mới.
* **Tính mở rộng (Scalability)**: Tận dụng tối đa hiệu năng của kiến trúc phần cứng đa nhân (multiprocessor/multicore) khi các luồng có thể chạy song song thực sự trên các lõi CPU khác nhau.

#### **3. Đa lõi và Sự đồng thời (Multicore Programming: Concurrency vs. Parallelism)**
* **Sự đồng thời (Concurrency)**: Cho phép nhiều tác vụ cùng tiến triển thông qua cơ chế phân chia thời gian trên CPU đơn lõi.
* **Sự song song (Parallelism)**: Cho phép các tác vụ thực thi đồng thời tại cùng một thời điểm trên các lõi CPU vật lý riêng biệt.

#### **4. Các Mô hình Đa luồng (Multithreading Models)**
Luồng được phân thành **luồng người dùng (User threads)** và **luồng nhân (Kernel threads)**. Để thực thi, luồng người dùng được ánh xạ tới luồng nhân theo 3 mô hình:
* **Mô hình Nhiều - Một (Many-to-One Model)**: Ánh xạ nhiều luồng người dùng tới 1 luồng nhân; nếu 1 luồng thực hiện lời gọi hệ thống bị nghẽn, toàn bộ tiến trình sẽ bị dừng và không đạt tính song song thực sự.
* **Mô hình Một - Một (One-to-One Model)**: Mỗi luồng người dùng ánh xạ tới 1 luồng nhân tương ứng, tăng độ đồng thời nhưng tốn chi phí hệ thống khi tạo luồng nhân (như Windows, Linux).
* **Mô hình Nhiều - Nhiều (Many-to-Many Model)**: Ánh xạ nhiều luồng người dùng tới số lượng luồng nhân nhỏ hơn hoặc bằng, cho phép tạo số luồng người dùng tùy ý và các luồng nhân có thể chạy song song trên kiến trúc đa lõi.
* **Mô hình Lớp kép (Two-Level Model)**: Biến thể của Many-to-Many cho phép một luồng người dùng cụ thể được liên kết cố định tới một luồng nhân.

#### **5. Thư viện Luồng (Thread Libraries)**
Thư viện cung cấp API để tạo và quản lý luồng:
* **POSIX Pthreads**: Chuẩn API (IEEE 1003.1c) quy định định dạng tạo và đồng bộ luồng. Khai báo tệp tiêu đề `pthread.h`, dùng `pthread_create()` để tạo luồng và `pthread_join()` để chờ luồng kết thúc.
* **Windows Threads**: Sử dụng Win32 API trên hệ điều hành Windows, tạo luồng bằng `CreateThread()` và chờ bằng `WaitForSingleObject()`.
* **Java Threads**: Luồng Java được quản lý bởi Máy ảo Java (JVM) trên nền hệ điều hành chủ (sử dụng Win32 hoặc Pthreads tương ứng).

#### **6. Lập trình Luồng ngầm định (Implicit Threading)**
Giao việc tạo và quản lý luồng cho trình biên dịch và môi trường thực thi:
* **Hồ luồng (Thread Pools)**: Khống chế số lượng luồng tồn tại trong hệ thống, giúp tiết kiệm bộ nhớ và phục vụ yêu cầu nhanh hơn so với việc tạo luồng mới liên tục.
* **OpenMP**: Tập hợp các chỉ thị trình biên dịch hỗ trợ lập trình song song trong C/C++.
* **Grand Central Dispatch (GCD)**: Công nghệ của Apple quản lý luồng thông qua các hàng đợi tác vụ.

#### **7. Các Vấn đề Kỹ thuật Nâng cao (Threading Issues)**
* **Hàm `fork()` và `exec()`**: Trong môi trường đa luồng, một số hệ thống hỗ trợ 2 phiên bản `fork()` (một bản sao chép tất cả các luồng, một bản chỉ sao chép luồng đã gọi `fork()`).
* **Hủy bỏ Luồng (Thread Cancellation)**:
  * *Hủy bất đồng bộ (Asynchronous cancellation)*: Dừng luồng mục tiêu ngay lập tức.
  * *Hủy trì hoãn (Deferred cancellation)*: Luồng mục tiêu kiểm tra cờ hủy định kỳ tại các điểm kiểm tra (cancellation points) bằng `pthread_testcancel()` để giải phóng tài nguyên an toàn trước khi dừng.
* **Bộ nhớ Cục bộ của Luồng (Thread-Local Storage - TLS)**: Vùng lưu trữ dữ liệu riêng biệt cho từng luồng.
* **Kích hoạt Bộ lập lịch (Scheduler Activations / Upcalls)**: Cơ chế giao tiếp giữa thư viện luồng và kernel thông qua các tiến trình nhẹ (LWP - Lightweight Processes) để gửi thông báo ngắt ngược (upcalls).

#### **8. Hỗ trợ Luồng trong Hệ điều hành Thực tế**
* **Windows**: Ánh xạ luồng 1-to-1 giữa luồng người dùng và luồng nhân. Mỗi luồng có một ID, tập thanh ghi, stack người dùng và stack nhân.
* **Linux**: Không phân biệt rõ rệt giữa tiến trình và luồng, gọi chung mỗi đơn vị thực thi là một tác vụ (`task_struct`). Hệ thống sử dụng lời gọi `clone()` với các cờ điều khiển mức độ chia sẻ tài nguyên.

#### **Ghi nhớ trọng tâm**
* Các luồng trong cùng tiến trình dùng chung dữ liệu và tài nguyên, nhưng mỗi luồng cần stack, thanh ghi và con trỏ lệnh riêng.
* Đồng thời (concurrency) nói về nhiều tác vụ cùng tiến triển; song song (parallelism) yêu cầu các tác vụ thực thi thật sự cùng lúc trên nhiều lõi.
* Chia sẻ dữ liệu làm luồng nhẹ hơn tiến trình nhưng cũng tạo nguy cơ race condition, nên cần phối hợp với các công cụ đồng bộ ở chương 6 và 7.
