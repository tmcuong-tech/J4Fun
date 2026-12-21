### Chương 14: Triển khai Hệ thống File (File-System Implementation)

#### **1. Cấu trúc Phân lớp của Hệ thống File (Layered File System)**
Hệ thống file được tổ chức theo các lớp từ mức ứng dụng người dùng xuống thiết bị phần cứng:
* **Hệ thống tệp logic (Logical File System)**: Quản lý thông tin cấu trúc thư mục, bảo mật và thông tin metadata của tệp thông qua các cấu trúc dữ liệu như File-Control Block (FCB) hoặc inode.
* **Mô-đun tổ chức tệp (File-Organization Module)**: Thực hiện ánh xạ các khối logic của tệp thành các khối đĩa vật lý tương ứng.
* **Hệ thống tệp cơ bản (Basic File System)**: Phát các câu lệnh I/O đọc/ghi trực tiếp tới các khối vật lý trên thiết bị lưu trữ.

#### **2. Hệ thống Tệp Ảo (Virtual File System - VFS)**
* **Vai trò của VFS**: VFS phân tách các thao tác hệ thống tệp chung khỏi việc triển khai thực tế, cho phép nhiều loại hệ thống tệp khác nhau (cục bộ lẫn qua mạng như NFS) cùng tồn tại và truy cập minh bạch.
* **Con trỏ `vnode`**: VFS sử dụng cấu trúc `vnode` để đại diện duy nhất cho một tệp trên toàn bộ hệ thống mạng.
* **4 Đối tượng cốt lõi trong Linux VFS**:
  * **`inode object`**: Đại diện cho một tệp cá thể.
  * **`file object`**: Đại diện cho một tệp đang được mở bởi tiến trình.
  * **`superblock object`**: Đại diện cho toàn bộ một hệ thống tệp.
  * **`dentry object`**: Đại diện cho một mục thư mục riêng lẻ.

#### **3. Triển khai Thư mục (Directory Implementation)**
* **Danh sách tuyến tính (Linear List)**: Đơn giản nhưng việc tìm kiếm tệp đòi hỏi phải duyệt tuần tự danh sách, gây tốn thời gian thực thi.
* **Bảng băm (Hash Table)**: Giảm đáng kể thời gian tìm kiếm tệp; các xung đột băm (collisions) được xử lý bằng cơ chế chuỗi liên kết.

#### **4. Các Phương pháp Cấp phát Dung lượng Đĩa (Allocation Methods)**
* **Cấp phát liên tục (Contiguous Allocation)**:
  * Mỗi tệp chiếm một tập hợp các khối đĩa liên tiếp nhau. Mục thư mục lưu địa chỉ khối bắt đầu và độ dài tệp.
  * *Ưu điểm*: Tốc độ truy cập rất nhanh, số lần di chuyển đầu đọc đĩa tối thiểu, hỗ trợ hiệu quả cả truy cập tuần tự lẫn trực tiếp.
  * *Nhược điểm*: Dễ bị phân đoạn ngoại (external fragmentation) và khó tìm không gian trống khi tệp phát triển. Kỹ thuật **Extent** được sử dụng để mở rộng các vùng liên tục.
* **Cấp phát liên kết (Linked Allocation)**:
  * Mỗi tệp là một danh sách liên kết các khối đĩa nằm rải rác trên đĩa. Mục thư mục lưu con trỏ tới khối đầu tiên và khối cuối cùng.
  * *Ưu điểm*: Loại bỏ hoàn toàn phân đoạn ngoại và không cần khai báo kích thước tệp trước.
  * *Nhược điểm*: Chỉ hiệu quả đối với truy cập tuần tự; truy cập trực tiếp tốn nhiều lần đọc đĩa; tốn dung lượng bộ nhớ cho các con trỏ.
  * *Bảng cấp phát tệp (FAT)*: Tập hợp tất cả các con trỏ liên kết vào một bảng FAT đặt ở đầu đĩa giúp tăng tốc độ truy cập ngẫu nhiên.
* **Cấp phát chỉ mục (Indexed Allocation)**:
  * Gom tất cả các con trỏ chỉ tới khối dữ liệu vào một khối đĩa riêng gọi là **Khối chỉ mục (Index Block)** cho từng tệp.
  * Hỗ trợ truy cập trực tiếp tốt mà không bị phân đoạn ngoại, nhưng tốn chi phí dung lượng cho khối chỉ mục đối với tệp nhỏ.
  * *Cơ chế kết hợp (UNIX Inode)*: Duy trì 12 con trỏ trực tiếp (direct blocks) cho tệp nhỏ, kết hợp với các con trỏ gián tiếp đơn (single indirect), gián tiếp kép (double indirect), và gián tiếp ba (triple indirect) cho tệp dung lượng lớn.

#### **5. Quản lý Dung lượng Trống (Free-Space Management)**
* **Vectơ bít / Bit map (Bit Vector)**: Mỗi khối đĩa được đại diện bằng 1 bít (1 là trống, 0 là đã cấp phát). Cho phép tìm kiếm khối trống liên tiếp nhanh chóng nhờ các chỉ thị phần cứng nhưng đòi hỏi phải lưu toàn bộ bit map trong bộ nhớ RAM.
* **Danh sách liên kết (Linked List)**: Nối tất cả các khối đĩa trống thành một danh sách liên kết.
* **Kỹ thuật tối ưu**: Sử dụng Gom nhóm (Grouping), Đếm (Counting), hoặc bảng FAT.

#### **6. Tối ưu Hiệu năng, Phục hồi & Cấp phát Bộ nhớ Nhân**
* **Cơ chế Nhật trình (Log-Structured / Journaling)**: Ghi lại các thao tác sửa đổi metadata vào log trước khi cập nhật thực tế, giúp khôi phục hệ thống tệp nhanh chóng sau sự cố sập hệ thống (crash).
* **Tính năng Nâng cao (WAFL, ZFS)**: Hỗ trợ cơ chế chụp ảnh điểm thời gian (Snapshots), Nhân bản (Clones), và Sao chép qua mạng (Replication) để bảo vệ dữ liệu khi gặp thảm họa.
* **Cấp phát Slab (Slab Allocation trong Linux)**: Dành riêng cho dữ liệu nhân (kernel data structures); một Slab gồm các trang liên tục vật lý, duy trì Cache lưu các đối tượng (Objects) như `inode`, `file` giúp loại bỏ phân đoạn nội và tăng tốc độ khởi tạo.

#### **Ghi nhớ trọng tâm**
* VFS cung cấp giao diện chung để ứng dụng dùng nhiều hệ thống file mà không cần biết chi tiết từng cách triển khai.
* Contiguous allocation hỗ trợ truy cập nhanh nhưng khó mở rộng; linked allocation dễ tăng kích thước nhưng truy cập ngẫu nhiên kém; indexed allocation hỗ trợ truy cập trực tiếp với chi phí lưu chỉ mục.
* Journaling ghi nhận thay đổi trước khi cập nhật cấu trúc chính để hỗ trợ phục hồi sau sự cố. Đây là cơ chế phục hồi, không phải bản sao lưu dữ liệu.
