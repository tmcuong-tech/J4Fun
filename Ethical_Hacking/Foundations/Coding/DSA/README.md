# Data Structures and Algorithms — code theo course

Code C++17 theo thứ tự các chủ đề trong [Data Structures - Full Course Using C and C++](https://youtu.be/B31LgI4Y4DQ) của MyCodeSchool. Mỗi `.cpp` là chương trình độc lập có `main()` để chạy ví dụ. Nội dung được viết lại theo C++ hiện đại, không phải bản chép nguyên văn code trong video.

## Cách biên dịch và chạy

Đứng tại thư mục gốc repo:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic DSA/01_linked_lists.cpp -o /tmp/linked_lists
/tmp/linked_lists
```

Thay `01_linked_lists.cpp` và tên executable lần lượt bằng file muốn học. Các file khác: `02_stacks_and_expressions.cpp`, `03_queues.cpp`, `04_trees_and_bst.cpp`, `05_graph_representations.cpp`.

## Bản đồ video → code

| Mốc | Chủ đề | Nơi xem |
|---|---|---|
| [00:00:00](https://youtu.be/B31LgI4Y4DQ?t=0) | Khái niệm cấu trúc dữ liệu, chọn cấu trúc theo thao tác | Phần khái niệm ở dưới |
| [00:06:33](https://youtu.be/B31LgI4Y4DQ?t=393) | List như abstract data type (ADT) | Phần khái niệm; `SinglyList` |
| [00:19:40](https://youtu.be/B31LgI4Y4DQ?t=1180) | Linked list, node và con trỏ | `01_linked_lists.cpp` |
| [00:36:50](https://youtu.be/B31LgI4Y4DQ?t=2210) | So sánh array và linked list | Bảng bên dưới |
| [00:49:05–02:27:50](https://youtu.be/B31LgI4Y4DQ?t=2945) | Cài linked list đơn/đôi; insert, delete, reverse, đệ quy | `01_linked_lists.cpp` |
| [02:43:09–04:32:17](https://youtu.be/B31LgI4Y4DQ?t=9789) | Stack, ứng dụng, biểu thức infix/prefix/postfix | `02_stacks_and_expressions.cpp` |
| [04:32:17–05:10:48](https://youtu.be/B31LgI4Y4DQ?t=16337) | Queue dùng array và linked list | `03_queues.cpp` |
| [05:10:48–08:17:23](https://youtu.be/B31LgI4Y4DQ?t=18648) | Binary tree, BST, traversal, insert/delete/successor | `04_trees_and_bst.cpp` |
| [08:17:23–09:17:46](https://youtu.be/B31LgI4Y4DQ?t=29843) | Graph, tính chất và ba cách biểu diễn | `05_graph_representations.cpp` |

## Khái niệm đầu khóa

**Data structure** là cách tổ chức dữ liệu để các thao tác cần thiết có chi phí phù hợp. **ADT (abstract data type)** mô tả hành vi/thao tác mà không buộc một cách cài đặt. Ví dụ List ADT có thể hỗ trợ thêm, xóa, truy cập phần tử; cài bằng array động hoặc linked list.

| Thao tác | Mảng / `vector` | Singly linked list |
|---|---:|---:|
| Truy cập phần tử theo index | O(1) | O(n) |
| Tìm giá trị | O(n) | O(n) |
| Thêm/xóa đầu | O(n) nếu dồn phần tử | O(1) |
| Thêm cuối | O(1) amortized với `vector` | O(n), hoặc O(1) nếu giữ tail |
| Bộ nhớ | Liên tục, locality tốt, có thể dư capacity | Mỗi node cần thêm pointer; cấp phát rời |

Big-O mô tả tốc độ tăng theo kích thước input, không phải thời gian thực cố định. Chọn cấu trúc dựa trên thao tác thường dùng, bộ nhớ và yêu cầu truy cập.

### Tree và graph

- **Binary tree**: mỗi node có tối đa hai con; chưa chắc có thứ tự. **BST** thêm quy tắc khóa ở nhánh trái nhỏ hơn node, nhánh phải lớn hơn node. Search/insert/delete BST tốn O(h), với `h` là chiều cao; trung bình cân bằng khoảng O(log n), trường hợp lệch thành O(n). BST thường ở đây bỏ qua khóa trùng.
- Biến node khai báo trực tiếp trong hàm có automatic storage duration (thường gọi ngắn là stack); `new TreeNode(...)` cấp phát động trên heap và cần giải phóng. BST demo dùng cấp phát động vì node phải còn sống sau khi hàm `insert` trả về; `destroy()` dọn toàn bộ cây.
- Height trong code đếm **cạnh**: cây rỗng = -1, node lá = 0. Một số sách đếm node nên quy ước cây rỗng = 0, lá = 1.
- Preorder: node-trái-phải; inorder: trái-node-phải (BST cho thứ tự tăng); postorder: trái-phải-node. Level order dùng queue. DFS có thể dùng recursion/stack; BFS dùng queue.
- Graph có thể directed/undirected, weighted/unweighted, connected/disconnected; có thể có cycle. Degree là số cạnh kề (với graph có hướng phân biệt in-degree/out-degree). Code demo dùng adjacency list để chạy BFS/DFS trên phần reachable từ đỉnh bắt đầu.

| Graph representation | Bộ nhớ | Kiểm tra edge (u,v) | Duyệt neighbor |
|---|---:|---:|---:|
| Edge list | O(E) | O(E) | O(E) |
| Adjacency matrix | O(V²) | O(1) | O(V) |
| Adjacency list | O(V + E) | O(degree(u)) | O(degree(u)) |

Trong matrix của ví dụ, 0 mang nghĩa không có cạnh nên không thể phân biệt cạnh trọng số 0; dùng ma trận optional/giá trị sentinel nếu cần trường hợp đó.

## Hướng dẫn thực hành

1. Đọc comment và chạy `main()` của đúng file.
2. Tự thay input, thử trường hợp rỗng, một phần tử, biên index và dữ liệu trùng.
3. Theo dõi invariant: ví dụ `head` trỏ node đầu; queue rỗng khi `size == 0`; BST trái nhỏ hơn node và phải lớn hơn node.
4. Với pointer thủ công, mọi cấp phát phải có đường giải phóng; các lớp trong code có destructor hoặc hàm dọn dẹp.

Biểu thức trong file stack dùng toán tử `+ - * / ^`, số nguyên và token cách nhau bằng khoảng trắng khi đánh giá prefix/postfix. Unary minus (ví dụ `-3`) chưa được đưa vào bộ chuyển infix để tập trung vào thuật toán cốt lõi.
