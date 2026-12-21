### Chương 5: Định thời CPU (CPU Scheduling)

#### **1. Khái niệm Cơ bản & Tiêu chuẩn Định thời (Basic Concepts & Scheduling Criteria)**
* **Mục tiêu**: Tối đa hóa mức độ sử dụng CPU (CPU utilization) bằng cách duy trì đồng thời nhiều tiến trình trong bộ nhớ RAM thông qua cơ chế đa chương trình (multiprogramming).
* **Chu kỳ CPU-I/O Burst**: Sự thực thi của một tiến trình bao gồm các chu kỳ luân phiên giữa khoảng thời gian tính toán của CPU (CPU burst) và khoảng thời gian chờ vào/ra dữ liệu (I/O burst).
* **Bộ định thời CPU (CPU Scheduler)**: Lựa chọn một tiến trình trong hàng đợi sẵn sàng (Ready queue) để cấp phát lõi CPU khi CPU rảnh rỗi.
* **Trưng dụng và Không trưng dụng (Preemptive vs. Nonpreemptive)**:
  * **Không trưng dụng (Nonpreemptive)**: Tiến trình giữ CPU cho đến khi tự giải phóng (khi kết thúc hoặc tự chuyển sang trạng thái chờ I/O).
  * **Trưng dụng (Preemptive)**: Hệ điều hành có thể thu hồi CPU giữa chừng để cấp cho tiến trình khác khi có ngắt thời gian hoặc tiến trình mới có độ ưu tiên cao hơn xuất hiện.
* **Độ trễ điều phối (Dispatch Latency)**: Khoảng thời gian tiêu tốn để bộ điều phối (dispatcher) dừng một tiến trình và khởi chạy tiến trình tiếp theo.
* **5 Tiêu chuẩn Đánh giá Thuật toán**:
  * **Mức sử dụng CPU (CPU utilization)**: Tỷ lệ thời gian CPU bận rộn thực thi công việc.
  * **Thông lượng (Throughput)**: Số lượng tiến trình hoàn thành trong một đơn vị thời gian.
  * **Thời gian hoàn thành (Turnaround time)**: Tổng khoảng thời gian từ khi tiến trình được gửi vào hệ thống đến khi hoàn thành.
  * **Thời gian chờ (Waiting time)**: Tổng thời gian tiến trình nằm chờ trong Ready queue.
  * **Thời gian phản hồi (Response time)**: Khoảng thời gian từ khi nhập yêu cầu đến khi có phản hồi đầu tiên xuất hiện.

#### **2. Các Thuật toán Định thời CPU (Scheduling Algorithms)**
* **Đến trước Phục vụ trước (First-Come, First-Served - FCFS)**:
  * Thuật toán không trưng dụng, cấp CPU cho tiến trình yêu cầu trước theo cơ chế FIFO.
  * *Hạn chế*: Thời gian chờ trung bình thường dài và dễ bị **Hiệu ứng đoàn xe (Convoy Effect)** khi các tiến trình ngắn phải xếp hàng chờ một tiến trình CPU-bound dài.
* **Công việc Ngắn nhất Trước (Shortest-Job-First - SJF)**:
  * Gán CPU cho tiến trình có độ dài CPU burst tiếp theo nhỏ nhất.
  * *Tối ưu*: Được chứng minh là thuật toán tối ưu nhất giúp đạt thời gian chờ trung bình tối thiểu cho một tập tiến trình.
  * *Biến thể trưng dụng*: Gọi là **Shortest-Remaining-Time-First (SRTF)**.
  * *Hạn chế*: Khó dự đoán chính xác độ dài CPU burst tiếp theo và có thể gây **Đói tài nguyên (Starvation)** cho các tiến trình dài.
* **Xoay vòng (Round-Robin - RR)**:
  * Thuật toán trưng dụng thiết kế cho hệ thống chia sẻ thời gian.
  * Mỗi tiến trình nhận một lát cắt thời gian gọi là **Time Quantum** (thường từ 10–100 ms) và Ready queue được xử lý như một hàng đợi vòng.
  * *Tác động của Time Quantum*: Nếu quá lớn, RR trở thành FCFS; nếu quá nhỏ, chi phí chuyển ngữ cảnh (context switch) sẽ chiếm phần lớn thời gian CPU.
* **Định thời Độ ưu tiên (Priority Scheduling)**:
  * Cấp CPU cho tiến trình có độ ưu tiên cao nhất (có thể là trưng dụng hoặc không trưng dụng).
  * *Khắc phục đói tài nguyên*: Sử dụng kỹ thuật **Lão hóa (Aging)** để tăng dần độ ưu tiên của các tiến trình nằm chờ quá lâu trong hệ thống.
* **Hàng đợi Nhiều mức (Multilevel Queue)**:
  * Phân chia Ready queue thành nhiều hàng đợi riêng biệt dựa trên loại tiến trình (như real-time, interactive, batch) với thuật toán định thời riêng cho từng hàng đợi.
* **Hàng đợi Nhiều mức Phản hồi (Multilevel Feedback Queue)**:
  * Cho phép tiến trình di chuyển linh hoạt giữa các hàng đợi (xuống hàng đợi thấp hơn nếu dùng nhiều CPU, lên hàng đợi cao hơn để lão hóa).

#### **3. Định thời Luồng & Đa bộ xử lý (Thread & Multi-Processor Scheduling)**
* **Phạm vi Tranh chấp (Contention Scope)**:
  * **Process-Contention Scope (PCS)**: Thư viện luồng lập lịch các luồng mức người dùng chạy trên các LWP khả dụng.
  * **System-Contention Scope (SCS)**: Bộ lập lịch nhân chọn luồng nhân trực tiếp để chạy trên CPU.
* **Định thời Đa xử lý Đối xứng (SMP)**:
  * *Hàng đợi riêng (Private Run Queues)*: Mỗi lõi duy trì hàng đợi riêng giúp tránh tranh chấp khóa và tối ưu hóa bộ nhớ đệm.
  * *Tính gắn kết CPU (Processor Affinity)*: Ưu tiên giữ tiến trình trên cùng một lõi CPU để tận dụng dữ liệu có sẵn trong Cache.
  * *Cân bằng Tải (Load Balancing)*: Điều hòa tải làm việc giữa các lõi qua Push migration và Pull migration.

#### **4. Định thời Thời gian thực (Real-Time Scheduling)**
* **Phân loại**:
  * **Soft Real-Time**: Đảm bảo các tiến trình thời gian thực nhận độ ưu tiên cao nhất nhưng không cam kết deadline nghiêm ngặt.
  * **Hard Real-Time**: Bắt buộc tác vụ phải hoàn thành trước thời hạn (deadline).
* **Đặc tính Tác vụ Định kỳ**: Xác định bởi thời gian tính toán `t`, deadline `d`, và chu kỳ `p` với tốc độ thực thi `1/p`.
* **Các thuật toán chính**:
  * **Rate-Monotonic Scheduling (RMS)**: Lập lịch ưu tiên tĩnh, tác vụ có chu kỳ `p` ngắn hơn nhận độ ưu tiên cao hơn.
  * **Earliest-Deadline-First (EDF)**: Lập lịch ưu tiên động, tác vụ có deadline gần nhất nhận độ ưu tiên cao nhất.

#### **5. Định thời trong Hệ điều hành Thực tế (Linux)**
* **Completely Fair Scheduler (CFS)**: Thuật toán mặc định từ phiên bản Linux kernel 2.6.23.
* **Cơ chế phân chia công bằng**: CFS chia đều thời gian CPU cho `N` tiến trình chạy đồng thời (mỗi tiến trình nhận tỷ lệ `1/N`), sau đó điều chỉnh trọng số dựa trên giá trị `nice`.
* **Cấu trúc Dải Độ ưu tiên trong Linux**:
  * *Dải Real-time*: Từ 0 đến 99 (độ ưu tiên tĩnh cao nhất).
  * *Dải Normal (Non-real-time)*: Từ 100 đến 139, tương ứng với giá trị `nice` từ -20 đến +19.

#### **Ghi nhớ trọng tâm**
* Chọn thuật toán định thời là cân bằng giữa thời gian chờ, phản hồi, thông lượng và tính công bằng; cải thiện một tiêu chí có thể làm tiêu chí khác kém đi.
* SJF giảm thời gian chờ trung bình khi biết burst kế tiếp, còn RR phù hợp chia sẻ thời gian và phản hồi tương tác.
* Định thời thời gian thực cần xét deadline và khả năng đáp ứng hạn chót; độ ưu tiên cao tự nó không bảo đảm tác vụ hoàn thành đúng hạn.
