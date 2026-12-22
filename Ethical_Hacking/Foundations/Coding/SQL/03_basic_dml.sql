SET search_path TO sql_course, public;

-- SELECT: liệt kê cột cụ thể và lọc bằng WHERE.
SELECT post_id, title, created_at
FROM posts
WHERE published_at IS NOT NULL;

-- NULL là unknown/không có giá trị; dùng IS NULL, không dùng = NULL.
SELECT post_id, title
FROM posts
WHERE published_at IS NULL;

-- UPDATE: chạy thử trong transaction rồi ROLLBACK.
BEGIN;
UPDATE posts
SET title = 'Tiêu đề cập nhật', edited_at = now()
WHERE slug = 'postgres-basics'
RETURNING post_id, title, edited_at;
ROLLBACK;

-- DELETE có WHERE: xóa thử comment rồi ROLLBACK để seed vẫn còn nguyên.
BEGIN;
DELETE FROM comments
WHERE seed_key = 'reply-postgres-1'
RETURNING comment_id, body;
ROLLBACK;
