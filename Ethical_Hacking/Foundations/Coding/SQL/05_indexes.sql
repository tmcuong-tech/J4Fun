SET search_path TO sql_course, public;

-- EXPLAIN cho kế hoạch ước tính. EXPLAIN ANALYZE thực sự chạy query.
EXPLAIN
SELECT post_id, title FROM posts WHERE author_id = 1;

EXPLAIN (ANALYZE, BUFFERS)
SELECT post_id, title FROM posts WHERE author_id = 1;

-- Index trên bảng đã có; FK không tự động tạo index ở phía referencing column.
CREATE INDEX IF NOT EXISTS posts_author_id_idx ON posts (author_id);

-- INCLUDE lưu title ở phần payload; không dùng title làm khóa sắp xếp/tìm kiếm.
CREATE INDEX IF NOT EXISTS posts_author_created_idx
ON posts (author_id, created_at DESC)
INCLUDE (title);

EXPLAIN (ANALYZE, BUFFERS)
SELECT title
FROM posts
WHERE author_id = 1
ORDER BY created_at DESC;

-- Index tốn dung lượng và tăng chi phí ghi; xem plan trên dữ liệu thực tế.
