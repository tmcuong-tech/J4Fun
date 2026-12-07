## Chương 2: Các vấn đề về Hiệu năng Máy tính (Performance Concepts / Performance Issues)

---

### 1. Thiết kế Hướng Hiệu năng & Cân bằng Hiệu năng (Designing for Performance & Performance Balance)

* **Sự mất cân bằng hiệu năng (Performance Balance):** Tốc độ vi xử lý tăng nhanh theo Định luật Moore, nhưng tốc độ truy xuất bộ nhớ DRAM chính và băng thông tuyến kết nối lại tăng chậm hơn nhiều, tạo ra sự chênh lệch (mismatch) về năng lực xử lý giữa các bộ phận.
* **Các chiến lược cân bằng hệ thống:**
  * Mở rộng độ rộng bus dữ liệu để truy xuất nhiều bit hơn trong một lần.
  * Tích hợp bộ nhớ đệm cache hoặc các bộ đệm ngay trên chip DRAM.
  * Thiết lập cấu trúc đệm cache nhiều cấp (L1, L2, L3) để giảm tần suất phải truy xuất bộ nhớ chính.
  * Tăng băng thông kết nối ngoại vi (I/O) và dùng các cơ chế đệm/cache dữ liệu I/O.
* **Kỹ thuật nâng cao tốc độ xử lý lệnh trong CPU:**
  * **Pipelining (Đường ống lệnh):** Thực hiện đồng thời nhiều lệnh ở các giai đoạn khác nhau (nạp lệnh, giải mã, nạp toán hạng, thực thi, ghi kết quả).
  * **Branch Prediction (Dự đoán rẽ nhánh):** Đoán trước luồng lệnh để nạp sẵn lệnh của nhánh sắp thực thi vào bộ đệm.
  * **Superscalar Execution (Thực thi siêu vô hướng):** Phát ra và thực thi nhiều hơn 1 lệnh trong cùng một chu kỳ xung nhịp bằng nhiều đường ống song song.
  * **Data Flow Analysis (Phân tích luồng dữ liệu):** Tối ưu hóa lịch thực thi lệnh dựa trên sự phụ thuộc dữ liệu thay vì thứ tự ban đầu của chương trình.
  * **Speculative Execution (Thực thi đầu cơ):** Thực thi trước các lệnh dựa trên dự đoán rẽ nhánh/luồng dữ liệu và lưu kết quả tạm thời cho tới khi xác nhận chính xác.
* **Rào cản vật lý khi tăng xung nhịp:**
  * **Mật độ công suất tiêu tán (Power Density):** Xung nhịp và mật độ vi mạch tăng làm nhiệt lượng sinh ra trên chip tăng mạnh, chạm giới hạn tản nhiệt vật lý.
  * **Độ trễ RC (RC Delay):** Dây dẫn kim loại thu nhỏ bị mỏng hơn (tăng điện trở R) và xếp gần nhau hơn (tăng điện dung C), làm tăng độ trễ truyền tín hiệu electron.
  * **Độ trễ bộ nhớ (Memory Latency/Throughput):** Tốc độ truy xuất bộ nhớ chính tụt lại xa so với CPU.

---

### 2. Máy tính Đa nhân, MICs và GPGPUs (Multicore, MICs, and GPGPUs)

* **Dòng máy tính Đa nhân (Multicore):** Đặt nhiều nhân xử lý (cores) độc lập cùng bộ nhớ đệm chia sẻ trên một chip silicon duy nhất để tăng hiệu năng mà không cần nâng xung nhịp.
* **Quy tắc Pollack (Pollack's Rule):** Mức tăng hiệu năng của một nhân tỉ lệ thuận với căn bậc hai của mức tăng độ phức tạp phần cứng (gấp đôi logic chỉ tăng khoảng 40% hiệu năng); do đó, dùng nhiều nhân đơn giản hơn sẽ hiệu quả hơn dùng một nhân quá phức tạp.
* **MIC (Many Integrated Core):** Tích hợp số lượng nhân rất lớn (trên 50 nhân đồng nhất) trên một chip nhằm giải quyết các tác vụ tính toán song song quy mô lớn.
* **GPGPU (General-Purpose Computing on GPUs):** Tận dụng chip đồ họa GPU, nơi có hàng trăm/hàng ngàn nhân xử lý song song, để thực hiện các phép tính khoa học và ứng dụng tổng quát trên dữ liệu mảng/vector.

---

### 3. Hai Định luật Cốt lõi về Hiệu năng (Amdahl's Law & Little's Law)

* **Định luật Amdahl (Amdahl's Law):**

  $$\text{Speedup} = \frac{1}{(1 - f) + \frac{f}{N}}$$

  Trong đó $f$ là tỷ lệ phần chương trình có thể song song hóa, $N$ là số lượng bộ xử lý song song.
  * **Hệ quả:** Mức gia tốc hệ thống bị giới hạn bởi phần mã tuần tự $(1 - f)$. Khi $N \to \infty$, gia tốc tối đa $\text{Speedup} \le \frac{1}{1 - f}$.
  * **Công thức tổng quát cho một cải tiến phần cứng:**

    $$\text{Speedup} = \frac{1}{(1 - f) + \frac{f}{SU_f}}$$

    (với $SU_f$ là gia tốc của riêng thành phần được cải tiến).
* **Định luật Little (Little's Law):**

  $$L = \lambda \times W$$

  Áp dụng cho các hệ thống xếp hàng ở trạng thái dừng (steady state).
  * $L$: Số lượng mục/tiến trình trung bình đang ở trong hệ thống.
  * $\lambda$: Tốc độ đến trung bình của các mục (arrival rate).
  * $W$: Thời gian lưu lại trung bình của một mục trong hệ thống (response time).

---

### 4. Đo lường Hiệu năng Cơ bản (Basic Measures of Computer Performance)

* **Tốc độ xung nhịp (Clock Speed):** Tần số xung nhịp $f$ (Hz) hoặc chu kỳ xung nhịp $\tau = \frac{1}{f}$.
* **Số chu kỳ lệnh trung bình (CPI - Cycles Per Instruction):**

  $$CPI = \frac{\sum_{i=1}^{n} (CPI_i \times I_i)}{I_c}$$

  (với $I_c$ là tổng số lệnh thực thi, $I_i$ là số lệnh loại $i$, $CPI_i$ là số chu kỳ của loại lệnh $i$).
* **Thời gian thực thi CPU (Processor Time $T$):**

  $$T = I_c \times CPI \times \tau = \frac{I_c \times CPI}{f}$$

* **Tốc độ thực thi MIPS rate (Millions of Instructions Per Second):**

  $$\text{MIPS rate} = \frac{I_c}{T \times 10^6} = \frac{f}{CPI \times 10^6}$$

* **Tốc độ thực thi MFLOPS rate:** Số phép tính số thực phẩy động thực thi chia cho $(T \times 10^6)$.

---

### 5. Phương pháp Tính Trung bình (Calculating the Mean)

* **Trung bình số học (Arithmetic Mean - AM):** Phù hợp khi tính trung bình cho chỉ số thời gian thực thi (seconds), trực tiếp tỉ lệ thuận với tổng thời gian.
* **Trung bình điều hòa (Harmonic Mean - HM):** Phù hợp khi tính trung bình cho các chỉ số tốc độ/tỷ lệ xử lý (MIPS, MFLOPS), đảm bảo tỉ lệ nghịch với tổng thời gian thực thi.
* **Trung bình nhân (Geometric Mean - GM):** Thích hợp khi tính trung bình các tỷ lệ hiệu năng đã được chuẩn hóa (Normalized Ratios) so với máy tham chiếu, cho kết quả nhất quán không phụ thuộc vào việc chọn máy nào làm gốc.

---

### 6. Kiểm thử Hiệu năng & Bộ Kiểm thử SPEC (Benchmarks & SPEC)

* **Hạn chế của MIPS/MFLOPS:** Không phản ánh đúng hiệu năng thực tế vì các kiến trúc khác nhau (CISC vs RISC) tốn số lượng lệnh thực thi khác nhau cho cùng một chương trình.
* **Bộ Kiểm thử SPEC (SPEC Benchmarks):** Chuẩn đánh giá do tổ chức Standard Performance Evaluation Corporation phát triển, gồm các chương trình ứng dụng thực tế viết bằng ngôn ngữ cấp cao (như SPEC CPU2006 / CPU2017).
* **Các thuật ngữ quan trọng:**
  * **System Under Test (SUT):** Hệ thống máy tính cần đánh giá.
  * **Reference Machine:** Máy tham chiếu dùng làm mốc so sánh chuẩn.
  * **Base Metric:** Chỉ số bắt buộc áp dụng cờ biên dịch mặc định.
  * **Peak Metric:** Chỉ số cho phép tối ưu hóa cờ biên dịch tối đa.
  * **Speed Metric:** Đo thời gian hoàn thành tác vụ đơn lẻ (đơn nhiệm).
  * **Rate Metric (Throughput):** Đo thông lượng xử lý nhiều tác vụ đồng thời trên hệ thống đa xử lý.
* **Quy trình tính chỉ số SPEC (3 bước):**
  1. Chạy mỗi chương trình kiểm thử 3 lần và chọn giá trị trung vị (median).
  2. Tính tỷ lệ chuẩn hóa $r_i = \frac{T_{\text{ref}_i}}{T_{\text{sut}_i}}$.
  3. Tính Trung bình nhân (Geometric Mean) của tất cả các tỷ lệ để ra chỉ số tổng hợp.
