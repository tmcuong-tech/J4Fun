### Chương 9: Bộ nhớ chính (Main Memory)

#### **1. Khái niệm Cơ bản & Liên kết Địa chỉ (Background & Address Binding)**
* **Vai trò của Bộ nhớ chính**: Bộ nhớ chính (RAM) là môi trường lưu trữ duy nhất cùng với các thanh ghi mà CPU có thể truy cập trực tiếp các mã lệnh và dữ liệu.
* **Bảo vệ Bộ nhớ (Memory Protection)**: Sử dụng cặp thanh ghi **Cơ sở (Base register)** và **Giới hạn (Limit register)** để đảm bảo tiến trình chỉ truy cập các địa chỉ hợp lệ nằm trong khoảng từ `base` đến `base + limit`.
* **Địa chỉ Logic vs. Địa chỉ Vật lý**:
  * **Địa chỉ Logic (Virtual/Logical address)**: Địa chỉ do CPU phát ra trong quá trình thực thi.
  * **Địa chỉ Vật lý (Physical address)**: Địa chỉ thực tế mà đơn vị bộ nhớ nhận thấy và tải vào thanh ghi địa chỉ.
  * **MMU (Memory Management Unit)**: Thiết bị phần cứng thực hiện ánh xạ địa chỉ logic thành địa chỉ vật lý tại thời điểm chạy.
* **3 Thời điểm Liên kết Địa chỉ (Address Binding)**:
  1. *Compile time (Thời điểm biên dịch)*: Tạo mã địa chỉ tuyệt đối nếu biết trước vị trí bộ nhớ.
  2. *Load time (Thời điểm nạp)*: Tạo mã có thể tái định vị (relocatable code) nếu chưa biết vị trí bộ nhớ lúc biên dịch.
  3. *Execution time (Thời điểm thực thi)*: Liên kết bị hoãn lại cho đến khi chạy nếu tiến trình có thể di chuyển vùng nhớ trong lúc thực thi; bắt buộc có sự hỗ trợ phần cứng (thanh ghi tái định vị relocation register).

#### **2. Cấp phát Bộ nhớ Liên tục (Contiguous Memory Allocation)**
* **Nguyên lý**: Mỗi tiến trình được chứa trong một vùng bộ nhớ đơn lẻ liên tục với vùng nhớ của tiến trình tiếp theo. Bộ nhớ thường được chia làm 2 phần: dành cho hệ điều hành và dành cho tiến trình người dùng.
* **3 Chiến lược Cấp phát Động (Dynamic Storage-Allocation Strategies)**:
  * **First-fit**: Cấp phát lỗ trống (hole) đầu tiên đủ lớn để chứa tiến trình (thực hiện nhanh nhất).
  * **Best-fit**: Cấp phát lỗ trống nhỏ nhất vừa đủ lớn (phải duyệt toàn bộ danh sách, tạo ra lỗ trống thừa nhỏ nhất).
  * **Worst-fit**: Cấp phát lỗ trống lớn nhất khả dụng (tạo ra lỗ trống thừa lớn nhất).
* **Bài toán Phân đoạn Bộ nhớ (Fragmentation)**:
  * **Phân đoạn ngoại (External Fragmentation)**: Tổng dung lượng bộ nhớ trống đủ chứa tiến trình nhưng bị chia nhỏ thành nhiều vùng không liên tục. Giải pháp khắc phục là **Gôm cụm (Compaction)** hoặc **Phân trang (Paging)**.
  * **Phân đoạn nội (Internal Fragmentation)**: Vùng bộ nhớ được cấp phát cho tiến trình lớn hơn vùng nhớ thực tế tiến trình yêu cầu (phần thừa bị lãng phí bên trong khối).

#### **3. Phân trang (Paging)**
* **Khái niệm**: Cơ chế quản lý bộ nhớ cho phép không gian địa chỉ logic của tiến trình không cần liên tục trong bộ nhớ vật lý. Phân trang loại bỏ hoàn toàn hiện tượng phân đoạn ngoại.
* **Khung trang (Frame) & Trang (Page)**:
  * Bộ nhớ vật lý được chia thành các khối cố định gọi là **Khung trang (Frame)**.
  * Bộ nhớ logic được chia thành các khối cùng kích thước gọi là **Trang (Page)**. Kích thước trang luôn là lũy thừa của 2 (thường từ 4 KB đến vài MB).
* **Cấu trúc Địa chỉ Logic**:
  * Bao gồm 2 phần: **Page number (`p`)** làm chỉ mục tra Bảng trang, và **Page offset (`d`)** chỉ khoảng lệch vị trí dữ liệu trong trang.
* **Bảng trang (Page Table)**: Lưu trữ địa chỉ cơ sở của từng khung trang vật lý trong RAM; kết hợp chỉ số frame với offset để tạo địa chỉ vật lý.
* **Bít Valid-Invalid**: Gán kèm mỗi mục trong Bảng trang để kiểm tra trang tương ứng có nằm trong không gian địa chỉ hợp lệ của tiến trình hay không.

#### **4. Bộ đệm Tra cứu Ánh xạ (TLB - Translation Lookaside Buffer)**
* **TLB (Hardware Cache)**: Bộ nhớ đệm phần cứng siêu tốc dùng để lưu trữ các mục chuyển đổi địa chỉ gần đây từ Bảng trang.
* **Cơ chế Hoạt động**:
  * **TLB Hit**: Nếu tìm thấy trang trong TLB, số khung trang được lấy ra ngay lập tức.
  * **TLB Miss**: Nếu không tìm thấy trong TLB, CPU phải truy cập Bảng trang trong bộ nhớ RAM để lấy số khung trang, sau đó cập nhật lại vào TLB.
* **Thời gian Truy cập Hiệu dụng (Effective Access Time - EAT)**: Thời gian trung bình để truy cập bộ nhớ, được tính bằng trọng số xác suất TLB hit và TLB miss nhân với thời gian truy cập bộ nhớ.
* **ASID (Address-Space Identifier)**: Định danh không gian địa chỉ lưu cùng mỗi mục TLB để nhận biết luồng/tiến trình tương ứng, giúp tránh việc phải xóa toàn bộ TLB (flush) mỗi khi chuyển ngữ cảnh tiến trình.

#### **5. Các Cấu trúc Bảng trang (Structure of the Page Table)**
Khi không gian địa chỉ logic lên tới 32-bit hoặc 64-bit, Bảng trang trở nên cực kỳ lớn và không thể cấp phát liên tục trong RAM. Có 3 kỹ thuật tổ chức chính:
* **Phân trang Phân cấp (Hierarchical Paging)**: Chia Bảng trang thành các cấp nhỏ hơn (như Bảng trang 2 cấp gồm Page Directory và Inner Page Table).
* **Bảng trang Băm (Hashed Page Tables)**: Sử dụng bảng băm trong đó mỗi entry chứa danh sách liên kết các trang có cùng giá trị băm.
* **Bảng trang Đảo (Inverted Page Tables)**: Duy trì **duy nhất một bảng trang cho toàn bộ hệ thống** (đánh chỉ mục theo khung trang vật lý). Mỗi entry lưu cặp `<process-id, page-number>`. Kỹ thuật này giảm tối đa dung lượng bộ nhớ dành cho bảng trang nhưng tốn nhiều thời gian tìm kiếm hơn.

#### **6. Phân đoạn (Segmentation)**
* **Khái niệm**: Cơ chế quản lý bộ nhớ theo góc nhìn logic của người lập trình (chương trình bao gồm tập hợp các phân đoạn như hàm main, thư viện, stack, mảng dữ liệu).
* **Bảng phân đoạn (Segment Table)**: Ánh xạ địa chỉ 2 chiều `<segment-number, offset>` thành địa chỉ vật lý. Mỗi mục lưu **Segment Base** (địa chỉ bắt đầu của phân đoạn trong RAM) và **Segment Limit** (chiều dài của phân đoạn).

#### **7. Tráo đổi (Swapping)**
* **Nguyên lý**: Tiến trình (hoặc một phần của tiến trình) có thể bị tạm thời đưa ra bộ lưu trữ thứ cấp (**Backing store**) và nạp lại vào bộ nhớ RAM sau đó.
* **Tác dụng**: Cho phép tổng không gian địa chỉ của tất cả tiến trình vượt quá dung lượng bộ nhớ vật lý thực tế của hệ thống, giúp nâng cao mức độ đa chương trình (degree of multiprogramming).

#### **Ghi nhớ trọng tâm**
* MMU chuyển địa chỉ logic thành địa chỉ vật lý khi chạy; nhờ đó tiến trình có không gian địa chỉ riêng và hệ điều hành có thể bảo vệ vùng nhớ.
* Paging chia địa chỉ thành số trang và offset, còn segmentation biểu diễn các vùng logic có kích thước khác nhau. Paging tránh phân đoạn ngoại nhưng có thể lãng phí phần cuối trang.
* TLB lưu các ánh xạ trang vừa dùng để giảm thời gian tra bảng trang. Nếu trang chưa ở RAM, virtual memory ở chương 10 xử lý page fault và nạp trang cần thiết.
