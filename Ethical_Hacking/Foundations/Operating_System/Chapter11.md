### Chương 11: Cấu trúc Lưu trữ Khối (Mass-Storage Structure)

#### **1. Tổng quan về Cấu trúc Lưu trữ Khối (Overview of Mass-Storage Structure)**
* **Khái niệm**: Bộ lưu trữ khối là hệ thống bộ nhớ phi khả biến (nonvolatile storage - NVS) đóng vai trò lưu trữ lâu dài dữ liệu và hệ điều hành.
* **Các thiết bị lưu trữ chính**:
  * **Ổ đĩa cứng (Hard Disk Drive - HDD)**: Lưu trữ dữ liệu bằng từ tính trên các đĩa tròn (platters) quay xung quanh một trục.
  * **Bộ nhớ phi khả biến (Nonvolatile Memory - NVM / SSD)**: Sử dụng công nghệ bán dẫn (Flash memory), không chứa thành phần cơ học chuyển động.
  * **Lưu trữ cấp ba (Tertiary Storage)**: Băng từ (magnetic tape), đĩa quang hoặc lưu trữ đám mây dùng cho lưu trữ dữ liệu quy mô lớn và sao lưu.
* **Cấu trúc đĩa logic**: Bộ lưu trữ khối được hệ điều hành trừu tượng hóa thành một mảng một chiều lớn gồm các khối logic (logical blocks), thường có kích thước 512 bytes hoặc 4 KB.

#### **2. Thời gian Truy cập & Thuật toán Lập lịch Đĩa (Disk Access Time & Scheduling)**
* **Các thành phần thời gian truy cập HDD**:
  * **Thời gian tìm kiếm (Seek time)**: Thời gian để di chuyển đầu đọc/ghi tới đúng hình trụ (cylinder) chứa sector cần thiết.
  * **Độ trễ quay (Rotational latency)**: Thời gian chờ đĩa quay sector mong muốn đến vị trí bên dưới đầu đọc.
  * **Băng thông đĩa (Disk bandwidth)**: Tổng số byte dữ liệu được truyền chia cho tổng thời gian từ khi yêu cầu đầu tiên phát ra tới khi hoàn tất.
* **Các Thuật toán Lập lịch HDD**:
  * **FCFS (First-Come, First-Served)**: Phục vụ yêu cầu theo đúng thứ tự xuất hiện trong hàng đợi; công bằng nhưng hiệu năng không cao.
  * **SSTF (Shortest Seek Time First)**: Ưu tiên phục vụ yêu cầu có thời gian di chuyển đầu đọc ngắn nhất từ vị trí hiện tại; giúp giảm thời gian di chuyển nhưng có thể gây hiện tượng đói tài nguyên (starvation) cho các yêu cầu ở xa.
  * **SCAN (Thuật toán Thang máy)**: Đầu đọc di chuyển liên tục từ đầu này sang đầu kia của đĩa để phục vụ các yêu cầu trên đường đi, sau đó đảo chiều.
  * **C-SCAN (Circular SCAN)**: Di chuyển đầu đọc theo một chiều duy nhất để phục vụ yêu cầu, sau đó quay ngay lập tức về đầu đĩa mà không phục vụ yêu cầu nào trên đường quay về, giúp thời gian chờ đợi giữa các sector đồng đều hơn.
* **Lập lịch trên thiết bị NVM / SSD**: Do thiết bị SSD/NVM không có thành phần cơ học chuyển động (không tốn seek time hay rotational latency), sự khác biệt hiệu năng giữa các thuật toán lập lịch nâng cao là không đáng kể; hệ thống thường áp dụng thuật toán FCFS đơn giản.

#### **3. Phương thức Kết nối Lưu trữ (Storage Attachment)**
* **Host-Attached Storage**: Bộ lưu trữ kết nối trực tiếp với máy host thông qua các cổng I/O cục bộ sử dụng các chuẩn giao tiếp như IDE/ATA, SATA, SAS hoặc NVMe.
* **Network-Attached Storage (NAS)**: Thiết bị lưu trữ kết nối thông qua mạng máy tính, cho phép truy cập tệp qua các giao thức mạng.
* **Storage-Area Network (SAN)**: Mạng lưu trữ riêng biệt tốc độ cao kết nối các máy chủ với mảng đĩa lưu trữ (storage arrays), cung cấp truy cập ở cấp độ khối dữ liệu (block-level access).

#### **4. Quản lý Thiết bị & Vùng không gian Tráo đổi (Storage & Swap-Space Management)**
* **Định dạng & Phân vùng (Formatting & Partitioning)**:
  * **Định dạng cấp thấp (Physical / Low-level formatting)**: Chia bề mặt đĩa thành các sector chứa thông tin header, dữ liệu và mã kiểm soát lỗi (ECC).
  * **Phân vùng (Partitioning)**: Chia thiết bị lưu trữ thành một hoặc nhiều vùng logic độc lập.
  * **Định dạng logic (Logical formatting / Creating File System)**: Khởi tạo các cấu trúc dữ liệu của hệ thống tệp trong phân vùng.
  * **Boot Block**: Vùng chứa chương trình mồi khởi động (bootstrap program) để nạp kernel hệ điều hành.
* **Quản lý Vùng không gian Tráo đổi (Swap-Space Management)**:
  * Được hệ thống bộ nhớ ảo áp dụng để di chuyển các trang nhớ (pages) ra đĩa khi bộ nhớ RAM bị thiếu hụt.
  * Có thể cài đặt dưới dạng một phân vùng thô độc lập (raw partition) hoặc một tệp nằm bên trong hệ thống tệp.

#### **5. Cấu trúc Đĩa dư thừa RAID (Redundant Array of Independent Disks)**
* **Mục tiêu**: Sử dụng kết hợp nhiều ổ đĩa vật lý để tăng cường **độ tin cậy** (qua tính dư thừa dữ liệu) và tăng **tốc độ truyền dữ liệu** (qua kỹ thuật phân mảnh dữ liệu / disk striping).
* **Các Cấp độ RAID Cốt lõi**:
  * **RAID 0**: Phân mảnh dữ liệu (Striping) trên nhiều đĩa mà không có dư thừa; tối ưu tốc độ đọc/ghi nhưng không bảo vệ dữ liệu khi có đĩa hỏng.
  * **RAID 1**: Định dạng soi gương (Mirroring); duy trì một bản sao hoàn chỉnh của dữ liệu trên ổ đĩa thứ hai để bảo vệ dữ liệu.
  * **RAID 5**: Phân mảnh dữ liệu kết hợp bít kiểm tra tính chẵn lẻ phân tán (Distributed Parity); tiết kiệm dung lượng đĩa hơn RAID 1 mà vẫn cho phép khôi phục khi có 1 đĩa bị sập.
  * **RAID 6**: Sử dụng hai bít kiểm tra tính chẵn lẻ độc lập, giúp hệ thống chịu được hỏng hóc đồng thời của 2 ổ đĩa.
  * **RAID 0+1 & RAID 1+0**: Kết hợp phân mảnh (striping) và soi gương (mirroring) để tối ưu cả hiệu năng lẫn độ tin cậy.

#### **Ghi nhớ trọng tâm**
* Thời gian truy cập HDD phụ thuộc đáng kể vào chuyển đầu đọc và độ trễ quay; SSD không có các chi phí cơ học này nên cách lập lịch cần xét đặc tính thiết bị.
* SCAN và C-SCAN giảm quãng đường đầu đọc bằng cách gom yêu cầu theo hướng di chuyển; SSTF có thể bỏ đói yêu cầu ở xa.
* RAID tăng hiệu năng hoặc khả năng chịu lỗi tùy cấp độ, nhưng không thay thế backup vì lỗi xóa nhầm hay hỏng dữ liệu logic có thể lan sang các bản sao.
