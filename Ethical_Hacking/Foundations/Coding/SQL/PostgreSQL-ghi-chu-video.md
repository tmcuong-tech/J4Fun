# PostgreSQL — Ghi chú khóa học

Ghi chú theo video [PostgreSQL Tutorial for Beginners - Full Course](https://youtu.be/l1X9_4NsnyI). Ví dụ được viết theo PostgreSQL và dùng một mô hình blog xuyên suốt: `users`, `posts`, `comments`, `tags`, `post_tags`. Các đoạn SQL minh họa từng chủ đề; không chạy toàn bộ file một lượt vì một số đoạn tạo lại hoặc thay đổi cấu trúc bảng.

Các script PostgreSQL đã được tách riêng theo nhóm trong [SQL/README.md](README.md); chạy theo thứ tự được hướng dẫn ở đó.

## Mục lục theo video

- [00:00:00 Intro](#000000-intro)
- [00:00:36 Why Postgres?](#000036-vì-sao-dùng-postgresql)
- [00:01:46 Cài PostgreSQL, psql, pgAdmin](#000146-cài-postgresql-psql-pgadmin)
- [00:04:57 psql](#000457-psql)
- [00:08:29 Overview](#000829-tổng-quan)
- [00:10:49 Ví dụ end-to-end](#001049-ví-dụ-end-to-end)
- [00:11:12 Data definition](#001112-ddl--định-nghĩa-dữ-liệu)
- [00:12:18 CREATE TABLE](#001218-create-table)
- [00:13:25 ALTER TABLE](#001325-alter-table)
- [00:14:04 INSERT](#001404-insert-dữ-liệu)
- [00:16:01 SELECT](#001601-select)
- [00:16:27 UPDATE](#001627-update-dữ-liệu)
- [00:18:07 DELETE](#001807-xóa-dữ-liệu)
- [00:18:38 Transactions](#001838-giao-dịch)
- [00:19:17 BEGIN](#001917-bắt-đầu-giao-dịch)
- [00:20:28 Intermediate topics](#002028-chủ-đề-trung-cấp)
- [00:23:16 IF NOT EXISTS](#002316-if-not-exists)
- [00:24:53 NULL](#002453-null-trong-postgresql)
- [00:25:37 Foreign key](#002537-khóa-ngoại)
- [00:26:33 Many-to-many](#002633-quan-hệ-nhiều-nhiều)
- [00:28:00 Self-reference](#002800-khóa-ngoại-tự-tham-chiếu)
- [00:28:36 UNIQUE](#002836-ràng-buộc-unique)
- [00:30:11 ON DELETE SET NULL](#003011-on-delete-set-null)
- [00:31:44 Inserting data](#003144-chèn-dữ-liệu)
- [00:32:34 Seeding](#003234-seed-dữ-liệu)
- [00:33:49 DML](#003349-dml)
- [00:34:31 Joins](#003431-join)
- [00:37:11 LEFT JOIN](#003711-left-join)
- [00:39:02 COALESCE](#003902-coalesce)
- [00:39:25 Join with deleted parent](#003925-join-khi-bản-ghi-cha-đã-bị-xóa)
- [00:41:22 Joins across 3+ tables](#004122-join-từ-ba-bảng-trở-lên)
- [00:43:54 Multiple LEFT JOINs](#004354-nhiều-left-join)
- [00:47:11 Views](#004711-view)
- [00:49:28 Indexes and query plans](#004928-index-và-kế-hoạch-truy-vấn)
- [00:51:59 Add index](#005159-thêm-index-cho-bảng-hiện-có)
- [00:53:23 INCLUDE](#005323-include-trong-index)
- [00:54:09 Advanced queries](#005409-truy-vấn-nâng-cao)
- [00:54:23 LIMIT](#005423-limit)
- [00:55:35 Pagination / ORDER BY](#005535-sắp-xếp-và-phân-trang)
- [00:55:55 Filtering](#005555-lọc-dòng)
- [00:57:14 Counting](#005714-đếm-dữ-liệu)
- [00:58:32 Aggregate and GROUP BY](#005832-hàm-tổng-hợp-và-group-by)
- [00:59:47 DISTINCT](#005947-distinct)
- [01:02:21 Grouping rules](#010221-quy-tắc-group-by)
- [01:02:59 FILTER](#010259-filter-cho-hàm-tổng-hợp)
- [01:04:08 Group by unique data](#010408-group-theo-dữ-liệu-định-danh)
- [01:07:01 HAVING](#010701-having)
- [01:10:37 Ordering data](#011037-thứ-tự-sắp-xếp)
- [01:11:48 Skipping NULLs](#011148-bỏ-qua-null-khi-sắp-xếp)
- [01:12:56 Casing](#011256-chuyển-chữ-hoa-thường)
- [01:14:10 CTE](#011410-cte)
- [01:18:28 Activity over time](#011828-thống-kê-hoạt-động-theo-thời-gian)
- [01:20:46 What's next?](#012046-học-tiếp)

## Ghi chú chi tiết

### 00:00:00 Intro

PostgreSQL (thường gọi là Postgres) là hệ quản trị cơ sở dữ liệu quan hệ. Ta mô tả cấu trúc bằng SQL, lưu dữ liệu thành bảng, rồi truy vấn hoặc thay đổi dữ liệu bằng câu lệnh. Video đi từ công cụ dòng lệnh đến thiết kế quan hệ, JOIN, index và truy vấn tổng hợp.

### 00:00:36 Vì sao dùng PostgreSQL?

- Mã nguồn mở, hỗ trợ SQL phong phú và tuân thủ nhiều chuẩn SQL.
- Có ràng buộc dữ liệu, giao dịch và tính toàn vẹn tham chiếu; phù hợp ứng dụng cần dữ liệu đáng tin cậy.
- Hỗ trợ kiểu dữ liệu và khả năng mở rộng đa dạng; dùng được cho ứng dụng từ nhỏ đến lớn.
- Chọn PostgreSQL khi cần hệ quản trị quan hệ mạnh, hệ sinh thái tốt và khả năng truy vấn linh hoạt.

### 00:01:46 Cài PostgreSQL, psql, pgAdmin

Sau khi cài PostgreSQL, thường có server (dịch vụ lưu trữ và xử lý dữ liệu), `psql` (client dòng lệnh) và có thể cài pgAdmin (giao diện quản trị). Tạo hoặc dùng một database, kết nối bằng role/user và mật khẩu. Cách cài và tên dịch vụ tùy hệ điều hành; kiểm tra tài liệu cài đặt tương ứng với máy đang dùng.

### 00:04:57 psql

`psql` là client để gửi SQL đến server. Các lệnh bắt đầu bằng `\` là lệnh riêng của psql, không phải SQL:

```text
psql -U postgres -d postgres -h localhost
\l                 -- liệt kê database
\c ten_database    -- kết nối database
\dt                -- liệt kê bảng trong schema hiện tại
\d users           -- mô tả bảng
\du                -- liệt kê role
\?                 -- trợ giúp lệnh psql
\q                 -- thoát
```

SQL thường kết thúc bằng dấu `;`. Có thể chạy file script bằng `psql -U postgres -d ten_database -f ten_file.sql`.

### 00:08:29 Tổng quan

Một database chứa schema và các đối tượng như bảng, view, index. Bảng có hàng (row) và cột (column). Mỗi cột có kiểu dữ liệu và có thể có constraint. Khóa chính định danh một hàng; khóa ngoại liên kết hàng với bảng khác. SQL thường chia thành DDL (định nghĩa cấu trúc), DML (đọc/thay đổi dữ liệu) và điều khiển giao dịch.

### 00:10:49 Ví dụ end-to-end

Luồng làm việc: tạo bảng → thêm dữ liệu → đọc bằng `SELECT` → sửa bằng `UPDATE` → xóa bằng `DELETE`. Chọn dữ liệu trước khi cập nhật/xóa giúp xác nhận điều kiện `WHERE` đúng. Ví dụ lược đồ dùng trong ghi chú:

```text
users 1 ── N posts 1 ── N comments
                  N ── N tags (qua post_tags)
comments có thể trả lời comment khác
```

### 00:11:12 DDL — định nghĩa dữ liệu

DDL (Data Definition Language) thay đổi cấu trúc database: `CREATE`, `ALTER`, `DROP`. DDL khác DML: `INSERT`, `UPDATE`, `DELETE` thay đổi các hàng dữ liệu, còn `SELECT` truy vấn dữ liệu.

### 00:12:18 CREATE TABLE

```sql
CREATE TABLE users (
    user_id     bigint GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    username    text NOT NULL,
    email       text NOT NULL,
    created_at  timestamptz NOT NULL DEFAULT now()
);

CREATE TABLE posts (
    post_id     bigint GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    author_id   bigint NOT NULL REFERENCES users(user_id),
    title       text NOT NULL,
    body        text NOT NULL,
    published_at timestamptz,
    created_at  timestamptz NOT NULL DEFAULT now()
);
```

`PRIMARY KEY` vừa duy nhất vừa `NOT NULL`. `NOT NULL` bắt buộc có giá trị; `DEFAULT` dùng khi INSERT bỏ qua cột. Kiểu `timestamptz` lưu thời điểm có múi giờ. Identity tự cấp số tăng; cú pháp `SERIAL` cũ vẫn gặp trong dự án nhưng identity thường là lựa chọn hiện đại.

### 00:13:25 ALTER TABLE

```sql
ALTER TABLE posts ADD COLUMN slug text;
ALTER TABLE posts ALTER COLUMN title SET NOT NULL;
ALTER TABLE posts RENAME COLUMN body TO content;
ALTER TABLE posts DROP COLUMN slug;
```

Thay đổi cấu trúc có thể ảnh hưởng ứng dụng hoặc dữ liệu hiện tại. Trước khi thêm `NOT NULL`, cần bảo đảm các hàng cũ đều có giá trị phù hợp.

### 00:14:04 INSERT dữ liệu

Nêu rõ cột giúp câu lệnh dễ đọc và ít phụ thuộc thứ tự cột:

```sql
INSERT INTO users (username, email)
VALUES ('mai', 'mai@example.com')
RETURNING user_id, username;

INSERT INTO posts (author_id, title, body)
VALUES (1, 'Học PostgreSQL', 'Bài viết đầu tiên');
```

`RETURNING` trả lại giá trị vừa thêm (thường dùng để lấy ID). Chuỗi dùng dấu nháy đơn; identifier/cột thường không cần dấu nháy kép.

### 00:16:01 SELECT

```sql
SELECT post_id, title, created_at
FROM posts;

SELECT * FROM posts WHERE author_id = 1;
```

`SELECT` đọc dữ liệu. Nên liệt kê cột thay vì `*` trong truy vấn ứng dụng. `WHERE` chọn hàng; các phép so sánh phổ biến gồm `=`, `<>`, `<`, `>=`, `BETWEEN`, `IN`, `LIKE`/`ILIKE`.

### 00:16:27 UPDATE dữ liệu

```sql
UPDATE posts
SET title = 'PostgreSQL căn bản'
WHERE post_id = 1
RETURNING post_id, title;
```

Thiếu `WHERE` sẽ cập nhật tất cả hàng. Có thể kiểm tra điều kiện bằng `SELECT` trước khi chạy `UPDATE`.

### 00:18:07 Xóa dữ liệu

```sql
DELETE FROM posts
WHERE post_id = 1
RETURNING post_id, title;
```

Thiếu `WHERE` sẽ xóa toàn bộ hàng trong bảng. Xóa bảng là `DROP TABLE`; không nhầm với `DELETE`, vốn xóa hàng nhưng giữ cấu trúc.

### 00:18:38 Giao dịch

Transaction gom nhiều thay đổi thành một đơn vị. Tính chất ACID: atomicity (tất cả hoặc không), consistency (giữ ràng buộc), isolation (các giao dịch đồng thời không gây kết quả sai), durability (đã commit thì được lưu bền vững).

### 00:19:17 Bắt đầu giao dịch

```sql
BEGIN;

UPDATE posts SET title = 'Tiêu đề mới' WHERE post_id = 2;
SELECT post_id, title FROM posts WHERE post_id = 2;

COMMIT;   -- xác nhận thay đổi
-- hoặc ROLLBACK; để hủy thay đổi chưa commit
```

Trong psql, `\set AUTOCOMMIT off` có thể tắt tự commit; bật lại bằng `\set AUTOCOMMIT on`. Nếu không chắc kết quả, kiểm tra trước khi `COMMIT`.

### 00:20:28 Chủ đề trung cấp

Phần tiếp theo tập trung vào constraint và liên kết bảng. Các constraint quan trọng: `PRIMARY KEY`, `FOREIGN KEY`, `UNIQUE`, `NOT NULL`, `CHECK`, `DEFAULT`. Đặt constraint ở database giúp bảo vệ dữ liệu dù thao tác đến từ ứng dụng nào.

### 00:23:16 IF NOT EXISTS

```sql
CREATE TABLE IF NOT EXISTS tags (
    tag_id bigint GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    name text NOT NULL
);
```

Hữu ích cho script khởi tạo có thể chạy lại mà không báo lỗi chỉ vì đối tượng đã tồn tại. Nó **không** đảm bảo bảng sẵn có có đúng cấu trúc mong muốn; vẫn cần migration để quản lý thay đổi schema.

### 00:24:53 NULL trong PostgreSQL

`NULL` biểu thị giá trị chưa biết/không có, không phải `0`, chuỗi rỗng hay `FALSE`. So sánh với NULL bằng `=` không cho kết quả đúng/sai thông thường; dùng `IS NULL` và `IS NOT NULL`:

```sql
SELECT * FROM posts WHERE published_at IS NULL;
SELECT * FROM posts WHERE published_at IS NOT NULL;
```

Logic có ba trạng thái: TRUE, FALSE, UNKNOWN. Điều kiện UNKNOWN không được giữ lại trong `WHERE`. Phần lớn hàm tổng hợp bỏ qua NULL (ngoại lệ đáng nhớ: `COUNT(*)` đếm hàng; `COUNT(column)` chỉ đếm giá trị khác NULL).

### 00:25:37 Khóa ngoại

Khóa ngoại yêu cầu giá trị ở bảng con tham chiếu một hàng tồn tại ở bảng cha:

```sql
ALTER TABLE posts
ADD CONSTRAINT posts_author_fk
FOREIGN KEY (author_id) REFERENCES users(user_id);
```

Ở schema đã tạo, ràng buộc này đã được khai báo trong `posts`. Mỗi bài viết trỏ đến một user; một user có thể có nhiều bài viết. PostgreSQL mặc định từ chối xóa hàng cha nếu còn hàng con tham chiếu (`NO ACTION`/`RESTRICT` tùy constraint).

### 00:26:33 Quan hệ nhiều-nhiều

Một bài có nhiều tag và một tag được dùng ở nhiều bài. Dùng bảng nối với khóa chính ghép để ngăn gán trùng:

```sql
CREATE TABLE post_tags (
    post_id bigint NOT NULL REFERENCES posts(post_id) ON DELETE CASCADE,
    tag_id  bigint NOT NULL REFERENCES tags(tag_id) ON DELETE CASCADE,
    PRIMARY KEY (post_id, tag_id)
);
```

Không lưu danh sách ID phân cách bằng dấu phẩy trong một cột; bảng nối cho phép kiểm tra khóa ngoại và JOIN đúng cách.

### 00:28:00 Khóa ngoại tự tham chiếu

Comment có thể là câu trả lời của comment khác:

```sql
CREATE TABLE comments (
    comment_id bigint GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    post_id bigint NOT NULL REFERENCES posts(post_id) ON DELETE CASCADE,
    author_id bigint REFERENCES users(user_id) ON DELETE SET NULL,
    parent_comment_id bigint REFERENCES comments(comment_id) ON DELETE SET NULL,
    body text NOT NULL,
    created_at timestamptz NOT NULL DEFAULT now()
);
```

`parent_comment_id` trỏ về chính `comments`; NULL nghĩa là comment cấp cao nhất. Có thể thêm `CHECK (parent_comment_id <> comment_id)` để cấm tự trả lời chính nó.

### 00:28:36 Ràng buộc UNIQUE

```sql
ALTER TABLE users ADD CONSTRAINT users_email_unique UNIQUE (email);
ALTER TABLE tags ADD CONSTRAINT tags_name_unique UNIQUE (name);
```

`UNIQUE` ngăn hai hàng có cùng giá trị (hoặc cùng bộ giá trị nếu gồm nhiều cột). Trong PostgreSQL, constraint UNIQUE thông thường cho phép nhiều NULL vì NULL không được xem là bằng NULL; dùng `NOT NULL` nếu cột bắt buộc có giá trị. Constraint này được thực thi bằng index duy nhất.

### 00:30:11 ON DELETE SET NULL

`ON DELETE SET NULL` xóa hàng con? Không: khi hàng cha bị xóa, PostgreSQL đặt cột khóa ngoại ở hàng con thành NULL. Ví dụ `comments.author_id` ở trên. Cột FK phải cho phép NULL; nếu cần bắt buộc còn quan hệ thì chọn hành vi khác như `RESTRICT`, `CASCADE` hoặc giữ mặc định.

### 00:31:44 Chèn dữ liệu

Chèn nhiều hàng một lần:

```sql
INSERT INTO tags (name)
VALUES ('postgres'), ('sql'), ('database')
ON CONFLICT (name) DO NOTHING;
```

`ON CONFLICT` xử lý xung đột với constraint/index duy nhất. Với `DO UPDATE`, có thể cập nhật hàng trùng thay vì bỏ qua. Đừng dùng nó để che lỗi dữ liệu không liên quan đến trường hợp trùng dự kiến.

### 00:32:34 Seed dữ liệu

Seed là dữ liệu mẫu ban đầu cho học tập, phát triển hoặc kiểm thử. Có thể gom trong file `.sql`, chạy nhiều lần có kiểm soát bằng `ON CONFLICT`, hoặc xóa/tạo lại database học tập. Tránh seed production theo cách phá hủy dữ liệu. Có thể lấy ID vừa tạo bằng `RETURNING` thay vì mặc định ID luôn bằng 1.

```sql
INSERT INTO users (username, email)
VALUES ('an', 'an@example.com'), ('binh', 'binh@example.com')
ON CONFLICT (email) DO NOTHING;
```

### 00:33:49 DML

DML thao tác dữ liệu: `INSERT`, `UPDATE`, `DELETE`; `SELECT` thường được gọi riêng là DQL nhưng cũng thường được dạy trong nhóm thao tác dữ liệu. Dùng transaction cho thay đổi nhiều bước có liên hệ.

### 00:34:31 JOIN

JOIN kết hợp hàng dựa trên điều kiện liên kết. `INNER JOIN` chỉ trả hàng khớp ở cả hai phía:

```sql
SELECT p.post_id, p.title, u.username
FROM posts AS p
JOIN users AS u ON u.user_id = p.author_id;
```

Alias (`p`, `u`) giúp viết gọn và tránh nhầm cột. Điều kiện nối thường là khóa ngoại bằng khóa chính.

### 00:37:11 LEFT JOIN

`LEFT JOIN` giữ mọi hàng phía trái; phía phải không khớp thì cột phía phải là NULL:

```sql
SELECT u.username, p.title
FROM users AS u
LEFT JOIN posts AS p ON p.author_id = u.user_id;
```

Hữu ích để thấy user chưa viết bài. Nếu đặt điều kiện trên bảng phải trong `WHERE`, có thể vô tình loại các dòng NULL và biến kết quả thành giống INNER JOIN. Đặt điều kiện giới hạn bảng phải vào `ON` khi muốn giữ hàng trái.

### 00:39:02 COALESCE

`COALESCE` trả biểu thức đầu tiên khác NULL:

```sql
SELECT u.username, COALESCE(p.title, '(chưa có bài)') AS post_title
FROM users AS u
LEFT JOIN posts AS p ON p.author_id = u.user_id;
```

Các đối số cần tương thích kiểu. Đây là cách cung cấp giá trị thay thế khi hiển thị; không sửa NULL trong database.

### 00:39:25 JOIN khi bản ghi cha đã bị xóa

Với `comments.author_id ON DELETE SET NULL`, xóa user giữ comment nhưng không còn ID tác giả. Dùng LEFT JOIN để vẫn thấy comment:

```sql
SELECT c.comment_id, c.body, u.username
FROM comments AS c
LEFT JOIN users AS u ON u.user_id = c.author_id;
```

Nếu dùng INNER JOIN, comment không còn tác giả sẽ biến mất khỏi kết quả.

### 00:41:22 JOIN từ ba bảng trở lên

```sql
SELECT p.title, u.username, c.body AS comment
FROM posts AS p
JOIN users AS u ON u.user_id = p.author_id
JOIN comments AS c ON c.post_id = p.post_id;
```

Có thể nối lần lượt theo chuỗi khóa ngoại. Để giữ bài chưa có comment, đổi JOIN comments thành LEFT JOIN.

### 00:43:54 Nhiều LEFT JOIN

```sql
SELECT p.post_id, p.title, u.username, c.body AS comment, t.name AS tag
FROM posts AS p
LEFT JOIN users AS u ON u.user_id = p.author_id
LEFT JOIN comments AS c ON c.post_id = p.post_id
LEFT JOIN post_tags AS pt ON pt.post_id = p.post_id
LEFT JOIN tags AS t ON t.tag_id = pt.tag_id;
```

Khi một bài có nhiều comment và nhiều tag, kết quả có thể nhân dòng (mỗi kết hợp comment-tag thành một dòng). Muốn đếm riêng từng quan hệ, cân nhắc subquery/CTE, aggregate riêng hoặc `COUNT(DISTINCT ...)` thay vì đếm trực tiếp các dòng bị nhân.

### 00:47:11 VIEW

View lưu định nghĩa truy vấn để tái sử dụng; thông thường nó không lưu bản sao kết quả:

```sql
CREATE OR REPLACE VIEW post_summary AS
SELECT p.post_id, p.title, u.username AS author
FROM posts AS p
JOIN users AS u ON u.user_id = p.author_id;

SELECT * FROM post_summary;
```

View giúp đóng gói truy vấn và chuẩn hóa cách đọc dữ liệu. View thường được tính khi truy vấn; `MATERIALIZED VIEW` lưu kết quả và cần refresh để cập nhật.

### 00:49:28 Index và kế hoạch truy vấn

Index là cấu trúc phụ giúp tìm hàng nhanh hơn, đổi lại tốn dung lượng và làm INSERT/UPDATE/DELETE tốn thêm công cập nhật. PostgreSQL tự tạo index cho primary key và UNIQUE constraint; không nên tạo index cho mọi cột mặc định.

```sql
EXPLAIN SELECT * FROM posts WHERE author_id = 42;
EXPLAIN ANALYZE SELECT * FROM posts WHERE author_id = 42;
```

`EXPLAIN` cho kế hoạch ước tính; `EXPLAIN ANALYZE` thực sự chạy truy vấn và báo thời gian/số hàng thực tế. Chú ý chi phí, số hàng ước tính so với thực tế và kiểu scan; dữ liệu nhỏ có thể khiến sequential scan nhanh hơn index.

### 00:51:59 Thêm index cho bảng hiện có

```sql
CREATE INDEX posts_author_id_idx ON posts (author_id);
```

Hữu ích cho lọc/join theo tác giả. Xác nhận bằng `EXPLAIN (ANALYZE, BUFFERS)` trên dữ liệu thực tế. Index có chi phí ghi và lưu trữ; chọn theo truy vấn thường gặp.

### 00:53:23 INCLUDE trong index

```sql
CREATE INDEX posts_author_created_idx
ON posts (author_id, created_at DESC)
INCLUDE (title);
```

Cột trong `INCLUDE` được lưu ở phần dữ liệu phụ của index, không tham gia điều kiện sắp thứ tự của key. Có thể hỗ trợ index-only scan nếu truy vấn cần đúng các cột đó và visibility map cho phép; không bảo đảm planner sẽ chọn index-only scan.

### 00:54:09 Truy vấn nâng cao

Các mệnh đề thường gặp trong truy vấn đọc: `SELECT` → `FROM`/JOIN → `WHERE` → `GROUP BY` → `HAVING` → `ORDER BY` → `LIMIT`/`OFFSET`. Đây là mô hình dễ đọc; thứ tự thực thi logic không hoàn toàn là thứ tự viết.

### 00:54:23 LIMIT

```sql
SELECT post_id, title FROM posts ORDER BY created_at DESC LIMIT 10;
```

`LIMIT` giới hạn số hàng. Dùng `ORDER BY` để kết quả có thứ tự ổn định; không có thứ tự, PostgreSQL không cam kết hàng nào sẽ xuất hiện trước.

### 00:55:35 Sắp xếp và phân trang

```sql
SELECT post_id, title, created_at
FROM posts
ORDER BY created_at DESC, post_id DESC
LIMIT 20 OFFSET 40;
```

`OFFSET` bỏ qua số hàng, phù hợp trang nhỏ. Với bảng lớn, offset sâu có thể tốn kém và dữ liệu thêm/xóa có thể làm trang trượt. Keyset pagination dùng khóa cuối trang trước:

```sql
SELECT post_id, title, created_at
FROM posts
WHERE (created_at, post_id) < ('2026-01-01 00:00:00+07', 100)
ORDER BY created_at DESC, post_id DESC
LIMIT 20;
```

### 00:55:55 Lọc dòng

```sql
SELECT post_id, title
FROM posts
WHERE published_at IS NOT NULL
  AND title ILIKE '%postgres%';
```

`AND` có độ ưu tiên cao hơn `OR`; dùng ngoặc khi biểu thức phức tạp. `LIKE` phân biệt hoa thường, `ILIKE` của PostgreSQL không phân biệt hoa thường theo locale/collation. `%` khớp chuỗi bất kỳ, `_` khớp một ký tự.

### 00:57:14 Đếm dữ liệu

```sql
SELECT COUNT(*) AS total_posts FROM posts;
SELECT COUNT(published_at) AS published_posts FROM posts;
SELECT COUNT(DISTINCT author_id) AS authors_with_posts FROM posts;
```

`COUNT(*)` đếm hàng; `COUNT(expression)` đếm giá trị expression khác NULL. Lưu ý `COUNT(DISTINCT ...)` bỏ qua NULL.

### 00:58:32 Hàm tổng hợp và GROUP BY

Hàm tổng hợp gồm `COUNT`, `SUM`, `AVG`, `MIN`, `MAX`. `GROUP BY` gom các hàng có cùng khóa nhóm:

```sql
SELECT author_id, COUNT(*) AS post_count
FROM posts
GROUP BY author_id;
```

`WHERE` lọc hàng trước khi nhóm. Tổng hợp bỏ qua NULL ở đối số (nhưng `COUNT(*)` vẫn đếm hàng). `SUM`/`AVG` trên tập rỗng trả NULL; dùng `COALESCE` nếu cần hiển thị 0.

### 00:59:47 DISTINCT

```sql
SELECT DISTINCT author_id FROM posts;
```

`DISTINCT` loại hàng trùng trong kết quả theo toàn bộ danh sách cột SELECT. `DISTINCT` không sửa dữ liệu nguồn. Dùng khi thật sự cần tập giá trị duy nhất; đôi khi trùng lặp do JOIN cần được sửa ở điều kiện JOIN thay vì che bằng DISTINCT.

### 01:02:21 Quy tắc GROUP BY

Mỗi cột trong `SELECT` phải là khóa nhóm, nằm trong hàm tổng hợp, hoặc được PostgreSQL suy ra phụ thuộc hàm (ví dụ cột phụ thuộc vào khóa chính được group). Cách rõ ràng, dễ chuyển hệ quản trị:

```sql
SELECT author_id, COUNT(*)
FROM posts
GROUP BY author_id;
```

Không thể SELECT một tiêu đề tùy ý bên cạnh `COUNT(*)` nếu không xác định tiêu đề đó thuộc nhóm nào.

### 01:02:59 FILTER cho hàm tổng hợp

`FILTER` chỉ áp dụng điều kiện cho một aggregate, không lọc mất các hàng của những aggregate khác:

```sql
SELECT author_id,
       COUNT(*) AS all_posts,
       COUNT(*) FILTER (WHERE published_at IS NOT NULL) AS published_posts
FROM posts
GROUP BY author_id;
```

Tương đương có thể dùng `COUNT(CASE WHEN ... THEN 1 END)`, nhưng FILTER dễ đọc trong PostgreSQL.

### 01:04:08 GROUP theo dữ liệu định danh

Để nhóm theo tên tác giả, JOIN sang bảng users và group theo khóa định danh cùng tên:

```sql
SELECT u.user_id, u.username, COUNT(p.post_id) AS post_count
FROM users AS u
LEFT JOIN posts AS p ON p.author_id = u.user_id
GROUP BY u.user_id, u.username;
```

Group theo ID tránh gộp nhầm hai người trùng tên. `COUNT(p.post_id)` cho user không có bài bằng 0; `COUNT(*)` với LEFT JOIN có thể đếm hàng user dù không có bài.

### 01:07:01 HAVING

`HAVING` lọc nhóm sau khi `GROUP BY`:

```sql
SELECT author_id, COUNT(*) AS post_count
FROM posts
GROUP BY author_id
HAVING COUNT(*) >= 3;
```

`WHERE` lọc hàng đầu vào; `HAVING` lọc kết quả nhóm. Nếu điều kiện không dựa vào aggregate/nhóm, ưu tiên WHERE.

### 01:10:37 Thứ tự sắp xếp

```sql
SELECT post_id, title, created_at
FROM posts
ORDER BY created_at DESC NULLS LAST, post_id ASC;
```

`ASC` là tăng dần (mặc định), `DESC` là giảm dần. Có thể sắp theo nhiều cột; cột sau phá hòa khi cột trước giống nhau. Thứ tự mặc định của NULL khác nhau giữa ASC và DESC, nên ghi `NULLS FIRST`/`NULLS LAST` rõ khi cần.

### 01:11:48 Bỏ qua NULL khi sắp xếp

`NULLS FIRST` hoặc `NULLS LAST` kiểm soát vị trí NULL. Để chỉ lấy hàng có giá trị, lọc bằng `WHERE column IS NOT NULL`. Để sắp xếp biểu thức thay thế, có thể dùng `ORDER BY COALESCE(column, ...)`, nhưng kiểu giá trị thay thế phải tương thích và cách này có thể ảnh hưởng việc dùng index.

### 01:12:56 Chuyển chữ hoa/thường

```sql
SELECT lower(username), upper(username), initcap(username)
FROM users;
```

`lower` chuyển thường, `upper` chuyển hoa, `initcap` viết hoa chữ đầu của từ. Muốn tìm không phân biệt hoa thường có thể dùng `ILIKE`; muốn chuẩn hóa tên/email thì nên xác định quy tắc nghiệp vụ rõ ràng.

### 01:14:10 CTE

CTE (`WITH`) đặt tên cho truy vấn con, giúp chia truy vấn dài thành bước dễ đọc:

```sql
WITH post_counts AS (
    SELECT author_id, COUNT(*) AS total
    FROM posts
    GROUP BY author_id
)
SELECT u.username, COALESCE(pc.total, 0) AS total_posts
FROM users AS u
LEFT JOIN post_counts AS pc ON pc.author_id = u.user_id;
```

CTE thường chỉ tồn tại trong một câu lệnh. PostgreSQL hỗ trợ CTE đệ quy với `WITH RECURSIVE` cho cây/quan hệ cha-con. CTE chủ yếu để tổ chức truy vấn; không mặc định nhanh hơn subquery.

### 01:18:28 Thống kê hoạt động theo thời gian

Có thể gom thời điểm về ngày/tuần/tháng, rồi đếm theo khoảng:

```sql
SELECT date_trunc('day', created_at) AS day,
       COUNT(*) AS posts_created
FROM posts
WHERE created_at >= now() - interval '30 days'
GROUP BY day
ORDER BY day;
```

`date_trunc` làm tròn timestamp về đơn vị thời gian. Với `timestamptz`, kết quả phụ thuộc timezone phiên; đặt `SET TIME ZONE 'Asia/Ho_Chi_Minh';` nếu báo cáo cần theo giờ Việt Nam. Ngày không có bài sẽ không tự xuất hiện; muốn hiện cả ngày 0 thì tạo dãy ngày bằng `generate_series` rồi LEFT JOIN dữ liệu đã nhóm.

### 01:20:46 Học tiếp

Sau các phần trong video, nên thực hành bằng cách tự tạo schema, seed dữ liệu, viết truy vấn, rồi xem `EXPLAIN ANALYZE`. Chủ đề tiếp theo có thể học: thiết kế chuẩn hóa, isolation/concurrency, index chuyên sâu, window functions, JSONB, backup/restore, role/permission và migration.

## Một số lệnh psql hữu ích

```text
\l                  -- database
\c ten_database     -- chuyển database
\dn                 -- schema
\dt                 -- bảng
\d+ ten_bang        -- cấu trúc chi tiết
\i duong_dan.sql    -- chạy file SQL
\timing on          -- hiển thị thời gian truy vấn
\x                  -- bật/tắt expanded display
\q                  -- thoát
```

## Checklist nhanh

- Chọn kiểu dữ liệu phù hợp; đặt PK, FK và constraint theo quy tắc nghiệp vụ.
- Dùng `WHERE` cẩn thận trước `UPDATE`/`DELETE`; dùng transaction cho thay đổi nhiều bước.
- Dùng `IS NULL` để kiểm tra NULL, và để ý NULL khi JOIN/tổng hợp/sắp xếp.
- Dùng LEFT JOIN khi cần giữ hàng bên trái dù không có quan hệ bên phải.
- Thêm index dựa trên truy vấn thường gặp và đo bằng `EXPLAIN ANALYZE`.
- Phân trang phải có thứ tự ổn định, thường thêm khóa duy nhất làm tie-breaker.
