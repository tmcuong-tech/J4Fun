### Chương 8: Bế tắc (Deadlocks)

#### **1. Khái niệm Bế tắc (Deadlock Concept)**
* **Định nghĩa**: **Bế tắc (Deadlock)** là tình trạng xảy ra trong môi trường đa nhiệm khi một tập hợp các tiến trình/luồng bị nghẽn vô thời hạn vì mỗi tiến trình đang giữ ít nhất một tài nguyên và chờ đợi cấp phát thêm tài nguyên khác mà một tiến trình khác trong tập hợp đang nắm giữ.
* **4 Điều kiện Bắt buộc gây ra Bế tắc (Necessary Conditions)**: Bế tắc chỉ có thể xuất hiện khi và chỉ khi cả 4 điều kiện sau đồng thời xảy ra:
  1. **Tương hỗ loại trừ (Mutual Exclusion)**: Ít nhất một tài nguyên phải được giữ ở chế độ không thể chia sẻ (chỉ duy nhất một tiến trình được sử dụng tài nguyên tại một thời điểm).
  2. **Giữ và Chờ (Hold and Wait)**: Tiến trình phải đang nắm giữ ít nhất một tài nguyên và chờ xin cấp thêm tài nguyên mới mà tiến trình khác đang giữ.
  3. **Không trưng dụng (No Preemption)**: Tài nguyên không thể bị hệ điều hành thu hồi giữa chừng; tài nguyên chỉ được giải phóng tự nguyện bởi tiến trình đang giữ sau khi hoàn thành tác vụ.
  4. **Chờ vòng tròn (Circular Wait)**: Tồn tại một tập hợp tiến trình chờ đợi vòng tròn `{P_0, P_1, ..., P_n}`, trong đó `P_0` chờ tài nguyên do `P_1` giữ, `P_1` chờ tài nguyên do `P_2` giữ, ..., và `P_n` chờ tài nguyên do `P_0` giữ.

#### **2. Đồ thị Cấp phát Tài nguyên (Resource-Allocation Graph - RAG)**
* **Mô hình hóa hệ thống**: Đồ thị có hướng gồm tập các đỉnh `V` phân thành tập tiến trình `P` và tập loại tài nguyên `R`.
  * **Cung yêu cầu (Request edge)**: `P_i → R_j` biểu thị tiến trình `P_i` đang chờ cấp tài nguyên `R_j`.
  * **Cung gán (Assignment edge)**: `R_j → P_i` biểu thị tài nguyên `R_j` đã được gán/cấp cho tiến trình `P_i`.
* **Quy tắc Chu trình trên Đồ thị (Cycle Rule)**:
  * Nếu đồ thị **không chứa chu trình**: Hệ thống chắc chắn không bị bế tắc.
  * Nếu đồ thị **chứa chu trình**:
    * Với tài nguyên chỉ có **1 thể hiện (single instance)**: Chu trình là điều kiện *cần và đủ* khẳng định bế tắc đã xảy ra.
    * Với tài nguyên có **nhiều thể hiện (multiple instances)**: Chu trình chỉ là điều kiện *cần* chứ chưa đủ để kết luận có bế tắc.

#### **3. Các Phương pháp Xử lý Bế tắc (Handling Deadlocks)**
Hệ điều hành có thể xử lý bài toán bế tắc theo 3 chiến lược:
1. **Phớt lờ bế tắc (Ignore / Ostrich algorithm)**: Bỏ qua vấn đề và coi như bế tắc không bao giờ xảy ra (được áp dụng phổ biến ở các hệ điều hành như Linux và Windows).
2. **Phòng ngừa hoặc Né tránh bế tắc (Prevention or Avoidance)**: Đảm bảo hệ thống *không bao giờ* rơi vào trạng thái bế tắc.
3. **Phát hiện và Phục hồi (Detection and Recovery)**: Cho phép bế tắc xảy ra, định kỳ chạy thuật toán phát hiện bế tắc và tiến hành khôi phục.

#### **4. Phòng ngừa Bế tắc (Deadlock Prevention)**
Triệt tiêu ít nhất 1 trong 4 điều kiện bắt buộc gây bế tắc:
* **Triệt tiêu Tương hỗ loại trừ**: Không khả thi đối với tài nguyên bản chất không thể chia sẻ (như máy in hay Mutex).
* **Triệt tiêu Giữ và Chờ**: Bắt buộc tiến trình phải đăng ký và nhận *tất cả* tài nguyên cần thiết trước khi bắt đầu chạy, hoặc chỉ được xin tài nguyên mới khi đã giải phóng hết tài nguyên đang giữ.
* **Triệt tiêu Không trưng dụng**: Nếu tiến trình đang giữ tài nguyên mà yêu cầu tài nguyên mới chưa được đáp ứng, toàn bộ tài nguyên nó đang giữ sẽ bị hệ điều hành thu hồi ngầm.
* **Triệt tiêu Chờ vòng tròn**: Đánh số thứ tự toàn bộ tài nguyên hệ thống và bắt buộc tiến trình chỉ được yêu cầu tài nguyên theo thứ tự tăng dần của chỉ số (đây là giải pháp thực tế nhất).

#### **5. Né tránh Bế tắc (Deadlock Avoidance)**
Yêu cầu tiến trình khai báo trước **số lượng tài nguyên tối đa (maximum demand)** mà nó có thể yêu cầu trong suốt quá trình hoạt động.
* **Trạng thái An toàn (Safe State)**: Một trạng thái được gọi là an toàn nếu hệ thống tìm được ít nhất một **Chuỗi an toàn (Safe Sequence)** `⟨ P_1, P_2, ..., P_n ⟩` sao cho nhu cầu tài nguyên của `P_i` có thể được đáp ứng bởi tài nguyên hiện rảnh cộng với tài nguyên đang do các tiến trình trước đó `P_j (j < i)` nắm giữ.
  * Trạng thái an toàn đảm bảo không bế tắc; trạng thái không an toàn (unsafe state) *có thể* dẫn đến bế tắc.
* **Thuật toán Đồ thị Cấp phát Tài nguyên (cho tài nguyên 1 thể hiện)**: Sử dụng thêm **Cung yêu cầu trước (Claim edge)** `P_i → R_j` (đường nét đứt). Chỉ cấp tài nguyên nếu chuyển claim edge thành assignment edge không tạo ra chu trình.
* **Thuật toán Ngân hàng (Banker's Algorithm cho tài nguyên nhiều thể hiện)**:
  * Khi tiến trình yêu cầu tài nguyên, hệ thống giả lập việc cấp phát và chạy **Thuật toán An toàn (Safety Algorithm)**.
  * Quản lý các cấu trúc dữ liệu: `Available` (tài nguyên khả dụng), `Max` (nhu cầu tối đa), `Allocation` (đã cấp phát), và `Need = Max - Allocation`.
  * Nếu trạng thái sau cấp phát vẫn an toàn thì chính thức cấp tài nguyên; nếu không an toàn, tiến trình phải chờ.

#### **6. Phát hiện & Phục hồi Bế tắc (Deadlock Detection & Recovery)**
* **Phát hiện Bế tắc**:
  * *Tài nguyên 1 thể hiện*: Sử dụng **Đồ thị Chờ (Wait-for Graph)** thu gọn từ RAG; định kỳ tìm chu trình với chi phí `O(n^2)`.
  * *Tài nguyên nhiều thể hiện*: Sử dụng thuật toán tương tự Banker's Algorithm để kiểm tra xem có tập tiến trình nào bị nghẽn không.
* **Phục hồi từ Bế tắc**:
  1. **Chấm dứt tiến trình (Process Termination)**: Hủy bỏ tất cả các tiến trình bị bế tắc, hoặc hủy bỏ từng tiến trình một cho đến khi loại bỏ được chu trình bế tắc.
  2. **Trưng dụng tài nguyên (Resource Preemption)**:
     * **Chọn nạn nhân (Victim selection)**: Lựa chọn tiến trình/tài nguyên bị thu hồi để tối thiểu hóa chi phí.
     * **Khôi phục trạng thái (Rollback)**: Đưa tiến trình bị trưng dụng quay về trạng thái an toàn trước đó hoặc khởi động lại.
     * **Đói tài nguyên (Starvation)**: Đảm bảo một tiến trình không liên tục bị chọn làm nạn nhân (ví dụ: đưa số lần rollback vào công thức tính chi phí).

#### **Ghi nhớ trọng tâm**
* Bốn điều kiện deadlock phải cùng tồn tại. Phòng ngừa phá vỡ ít nhất một điều kiện; né tránh kiểm tra trạng thái sau cấp phát; phát hiện và phục hồi cho phép bế tắc xảy ra rồi xử lý.
* Trạng thái không an toàn chưa chắc đã deadlock, nhưng không còn bảo đảm có thứ tự hoàn tất an toàn cho mọi tiến trình.
* Khi chỉ có một thể hiện của mỗi loại tài nguyên, chu trình trong đồ thị cấp phát xác nhận deadlock; với nhiều thể hiện, chu trình chưa đủ để kết luận.
