### Chương 10: Bộ nhớ ảo (Virtual Memory)

#### **1. Khái niệm & Lợi ích của Bộ nhớ ảo (Background & Benefits)**
* **Định nghĩa**: **Bộ nhớ ảo (Virtual Memory)** là kỹ thuật tách rời bộ nhớ logic của người dùng khỏi bộ nhớ RAM vật lý, cho phép thực thi các tiến trình ngay cả khi toàn bộ mã lệnh và dữ liệu chưa nằm hoàn toàn trong RAM.
* **Lợi ích cốt lõi**:
  * Cho phép chương trình có không gian địa chỉ lớn hơn bộ nhớ vật lý thực tế.
  * Nâng cao mức độ đa chương trình (multiprogramming) và tối ưu hóa mức sử dụng CPU.
  * Cho phép các tiến trình dễ dàng chia sẻ bộ nhớ và các thư viện dùng chung.
  * Hỗ trợ cơ chế tạo tiến trình nhanh chóng thông qua kỹ thuật **Copy-on-Write (COW)**.

#### **2. Phân trang theo Yêu cầu (Demand Paging) & Lỗi trang (Page Fault)**
* **Demand Paging**: Kỹ thuật nạp trang dữ liệu vào RAM **chỉ khi trang đó thực sự được truy cập** trong quá trình thực thi chương trình.
* **Bít Valid–Invalid**: Mỗi mục trong bảng trang chứa một bít trạng thái: `Valid` nghĩa là trang đang nằm hợp lệ trong RAM; `Invalid` nghĩa là trang không nằm trong không gian địa chỉ hoặc đang ở trên đĩa cứng.
* **Lỗi trang (Page Fault)**: Xảy ra khi tiến trình truy cập một trang được đánh dấu `Invalid`, kích hoạt một bẫy bẫy ngắt (trap) gửi tới hệ điều hành.
* **6 bước xử lý Page Fault**:
  1. Kiểm tra bảng nội bộ xem địa chỉ truy cập có hợp lệ hay không.
  2. Nếu không hợp lệ thì chấm dứt tiến trình; nếu hợp lệ nhưng chưa ở trong RAM thì chuẩn bị nạp.
  3. Tìm một khung trang rảnh (free frame) trong bộ nhớ vật lý.
  4. Lập lịch đọc trang dữ liệu từ bộ lưu trữ thứ cấp (đĩa) vào khung trang vừa tìm.
  5. Cập nhật lại Bảng trang (chuyển bít trạng thái sang `Valid`).
  6. Tái khởi động lại chỉ thị lệnh đã bị tạm dừng trước đó.

#### **3. Kỹ thuật Sao chép khi Ghi (Copy-on-Write - COW)**
* **Cơ chế**: Cho phép tiến trình cha và con chia sẻ chung các trang nhớ trong RAM khi thực hiện lời gọi hệ thống `fork()`.
* **Thao tác sao chép**: Các trang ban đầu được đánh dấu chỉ đọc (read-only); nếu một trong hai tiến trình thực hiện thao tác **ghi/sửa đổi** dữ liệu, hệ điều hành mới tiến hành tạo bản sao riêng cho trang đó.

#### **4. Các Thuật toán Thay thế Trang (Page Replacement Algorithms)**
Khi bộ nhớ hết khung trang trống, hệ điều hành phải chọn một trang "nạn nhân" (victim page) trong RAM để đưa ra đĩa.
* **Bít Modify (Dirty bit)**: Đánh dấu trang đã bị sửa đổi; nếu `dirty bit = 0`, hệ điều hành không cần ghi trang nạn nhân ra đĩa vì bản sao trên đĩa đã trùng khớp, giúp giảm một nửa thời gian I/O.
* **Các thuật toán chính**:
  * **FIFO (First-In, First-Out)**: Thay thế trang được đưa vào RAM sớm nhất. Mắc phải **Bất thường Belady (Belady's Anomaly)** — hiện tượng tỷ lệ lỗi trang có thể *tăng lên* khi hệ thống cấp thêm khung trang RAM.
  * **Tối ưu (Optimal / OPT)**: Thay thế trang sẽ không được sử dụng trong khoảng thời gian lâu nhất ở *tương lai*. Đạt tỷ lệ lỗi trang thấp nhất tuyệt đối và không bị Belady's Anomaly, nhưng đòi hỏi biết trước tương lai nên chỉ dùng làm chuẩn so sánh.
  * **LRU (Least Recently Used)**: Thay thế trang chưa được truy cập trong khoảng thời gian lâu nhất ở *quá khứ*.
  * **Cơ hội Thứ hai (Second-Chance / Clock)**: Sử dụng bít tham chiếu (reference bit) sắp xếp theo danh sách vòng dạng mặt đồng hồ để xấp xỉ thuật toán LRU với chi phí thấp. Nếu bít tham chiếu bằng 1, trao "cơ hội thứ hai" (xóa bít về 0) và di chuyển con trỏ sang trang tiếp theo.
  * **Cơ hội Thứ hai Nâng cao (Enhanced Second-Chance)**: Sử dụng cặp bít `(reference, modify)` để phân cấp ưu tiên chọn trang nạn nhân.

#### **5. Trì trệ Hệ thống (Thrashing) & Mô hình Tập làm việc (Working-Set Model)**
* **Trì trệ (Thrashing)**: Tình trạng tiến trình dành **nhiều thời gian cho việc đổi trang (paging) hơn là thực thi lệnh**.
* **Nguyên nhân**: Xảy ra khi số khung trang được cấp không đủ cho nhu cầu của tiến trình; mức sử dụng CPU giảm mạnh khiến bộ lập lịch hệ điều hành tiếp tục tăng mức độ đa chương trình, làm hệ thống ngập trong hàng đợi đổi trang.
* **Mô hình Tập làm việc (Working-Set Model)**: Dựa trên tính cục bộ (locality) của chương trình, định nghĩa cửa sổ làm việc `Δ` để xác định tập các trang đang được sử dụng chủ động và cấp đủ số khung trang tương ứng để ngăn ngừa hiện tượng Thrashing.

#### **6. Tệp Ánh xạ Bộ nhớ (Memory-Mapped Files)**
* Ánh xạ các khối tệp trên đĩa trực tiếp vào không gian địa chỉ ảo của tiến trình, cho phép đọc/ghi tệp thông qua các thao tác truy cập bộ nhớ thông thường thay vì gọi các hàm system call `read()` và `write()`.

#### **7. Cấp phát Bộ nhớ Nhân (Allocating Kernel Memory)**
Khác với tiến trình người dùng, bộ nhớ dành cho Kernel đòi hỏi cấp phát các vùng nhớ liên tục vật lý cho các cấu trúc dữ liệu có kích thước khác nhau:
* **Hệ thống Buddy (Buddy System)**: Cấp phát bộ nhớ theo các khối có kích thước là lũy thừa của 2 (4 KB, 8 KB, 16 KB...). Hỗ trợ kỹ thuật gôm cụm (**Coalescing**) gộp các khối Buddy liền kề nhanh chóng khi giải phóng, nhưng dễ mắc phân đoạn nội (Internal Fragmentation).
* **Cấp phát Slab (Slab Allocation)**: Sử dụng các **Cache** cho từng cấu trúc dữ liệu kernel cụ thể (như semaphore, process descriptor), mỗi Cache chứa các **Objects** thuộc các **Slab** (tập hợp các trang liên tục vật lý). Giúp triệt tiêu phân đoạn nội và nâng cao tốc độ cấp phát.

#### **Ghi nhớ trọng tâm**
* Demand paging chỉ nạp trang khi cần, giúp chạy chương trình mà không phải đưa toàn bộ nội dung vào RAM; đổi lại, page fault có thể gây độ trễ I/O lớn.
* Thuật toán thay thế quyết định trang nào rời RAM khi hết frame. OPT là mốc lý thuyết, LRU tận dụng lịch sử truy cập, còn Clock xấp xỉ LRU với chi phí thấp.
* Thrashing thường báo hiệu tiến trình không có đủ frame cho tập trang đang hoạt động. Working-set model giúp ước lượng nhu cầu này để tránh cấp quá nhiều tiến trình cùng lúc.
