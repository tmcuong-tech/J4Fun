### Chương 13: Giao diện Hệ thống File (File-System Interface)

#### **1. Khái niệm File & Các Thao tác Cơ bản (File Concept & Operations)**
* **Khái niệm File**: **File (tệp)** là đơn vị lưu trữ logic do hệ điều hành trừu tượng hóa từ thuộc tính vật lý của các thiết bị lưu trữ phi khả biến.
* **Thuộc tính của File (File Attributes)**: Bao gồm Tên (Name), Loại/Định dạng (Type), Vị trí (Location), Kích thước (Size), Bảo vệ (Protection), cùng các dấu mốc thời gian và định danh người sở hữu (Timestamps & User/Group ID).
* **6 Thao tác File Cơ bản**: Tạo (`create`), Ghi (`write`), Đọc (`read`), Đặt lại vị trí (`reposition` / `seek`), Xóa (`delete`), và Cắt ngắn (`truncate`).
* **Bảng Tệp đang Mở (Open-File Table)**: Hệ điều hành sử dụng lời gọi hệ thống `open()` để nạp mục thư mục vào Bảng tệp đang mở, duy trì con trỏ vị trí hiện tại (`current-file-position pointer`) và số đếm tiến trình đang mở (`open count`) nhằm tránh việc phải tìm kiếm thư mục lặp đi lặp lại.
* **Khóa File (File Locking)**: Hỗ trợ cơ chế khóa **Mandatory** (bắt buộc hệ thống ngăn truy cập) hoặc **Advisory** (khuyên dùng, do tiến trình tự nguyện kiểm tra).

#### **2. Các Phương thức Truy cập (Access Methods)**
* **Truy cập Tuần tự (Sequential Access)**: Thông tin trong file được xử lý theo thứ tự từng bản ghi một; đây là phương thức phổ biến nhất (dùng cho trình biên dịch, trình soạn thảo).
* **Truy cập Trực tiếp / Ngẫu nhiên (Direct / Random Access)**: Cho phép ứng dụng đọc hoặc ghi các khối dữ liệu (blocks) theo chỉ số bất kỳ mà không cần tuân theo thứ tự tuần tự.
* **Truy cập Chỉ mục (Indexed Access)**: Xây dựng bảng chỉ mục để tìm kiếm vị trí bản ghi nhanh chóng.

#### **3. Cấu trúc Thư mục (Directory Structure)**
* **Vai trò**: Thư mục đóng vai trò như một bảng ký hiệu (symbol table) ánh xạ tên file thành các mục thư mục tương ứng.
* **6 Thao tác trên Thư mục**: Tìm kiếm file (Search), Tạo file (Create), Xóa file (Delete), Liệt kê danh sách (List), Đổi tên (Rename), và Duyệt hệ thống file (Traverse).
* **Các Mô hình Kiến trúc Thư mục**:
  * **Một cấp (Single-Level Directory)**: Tất cả file nằm chung một thư mục; dễ dẫn đến xung đột và trùng tên file giữa các người dùng.
  * **Hai cấp (Two-Level Directory)**: Duy trì danh sách **MFD (Master File Directory)** chứa thông tin người dùng, mỗi người dùng có một thư mục riêng **UFD (User File Directory)**.
  * **Cấu trúc Cây (Tree-Structured Directory)**: Mô hình phổ biến nhất, cho phép tạo các thư mục con (subdirectories); file được truy cập qua **đường dẫn tuyệt đối (absolute path)** hoặc **đường dẫn tương đối (relative path)**.
  * **Đồ thị Không chu trình (Acyclic-Graph Directory)**: Cho phép nhiều thư mục chia sẻ chung các file hoặc thư mục con thông qua các liên kết (links), cho phép cập nhật dữ liệu đồng bộ giữa các người dùng.
  * **Đồ thị Tổng quát (General Graph Directory)**: Cho phép liên kết linh hoạt nhưng có thể tạo ra chu trình vòng lặp (cycles), đòi hỏi thuật toán dọn rác (garbage collection) để giải phóng dung lượng đĩa.

#### **4. Gắn Hệ thống File (File-System Mounting)**
* **Cơ chế**: Trước khi một hệ thống file trên phân vùng đĩa có thể được truy cập, nó phải được **gắn (mount)** vào không gian tên thư mục logic của hệ điều hành.
* **Mount Point**: Điểm gắn hệ thống file thường là một thư mục rỗng trong cây thư mục hiện tại.

#### **5. Chia sẻ File & Hệ thống File Từ xa (File Sharing & Remote File Systems)**
* **Chia sẻ Nhiều Người dùng**: Kiểm soát thông qua thuộc tính **Chủ sở hữu (Owner/User ID)** và **Nhóm (Group ID)** để xác định quyền thao tác cụ thể trên file.
* **Hệ thống File Từ xa (Remote File Systems)**: Cho phép chia sẻ dữ liệu qua mạng thông qua mô hình Client–Server (như **NFS - Network File System**) hoặc các Hệ thống Thông tin Phân tán (Distributed Information Systems).

#### **6. Bảo vệ Hệ thống File (File Protection)**
* **Phân biệt Độ tin cậy & Bảo vệ**: **Độ tin cậy (Reliability)** bảo vệ dữ liệu khỏi hư hỏng vật lý (thông qua sao lưu/backup); **Bảo vệ (Protection)** kiểm soát quyền truy cập hợp lệ của người dùng.
* **Danh sách Kiểm soát Truy cập (Access Control List - ACL)**: Chỉ định rõ ràng danh sách người dùng và các quyền hạn tương ứng cho từng file.
* **Cơ chế Quyền 9-bit trong UNIX**: Phân chia quyền thành 3 nhóm đối tượng: **Owner** (Chủ sở hữu), **Group** (Nhóm), và **Others/World** (Người dùng khác). Mỗi nhóm gồm 3 bít quyền tương ứng: `r` (read - đọc), `w` (write - ghi), và `x` (execute - thực thi).

#### **Ghi nhớ trọng tâm**
* Thư mục ánh xạ tên dễ đọc sang thông tin file; đường dẫn tuyệt đối bắt đầu từ gốc, còn đường dẫn tương đối được diễn giải từ thư mục hiện tại.
* `open()` giúp kernel tra cứu file và tạo trạng thái mở để các thao tác đọc/ghi tiếp theo dùng lại. Quyền truy cập được kiểm tra trong quá trình mở và thao tác file.
* Liên kết trong đồ thị thư mục cho phép chia sẻ file nhưng cần xử lý vòng lặp và việc xóa đối tượng được tham chiếu; bảo vệ file xác định ai được phép thực hiện thao tác nào.
