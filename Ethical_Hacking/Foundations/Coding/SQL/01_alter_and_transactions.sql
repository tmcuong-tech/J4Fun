SET search_path TO sql_course, public;

-- ALTER TABLE: thêm cột; IF NOT EXISTS giúp migration demo chạy lại được.
ALTER TABLE users ADD COLUMN IF NOT EXISTS bio text;
ALTER TABLE posts ADD COLUMN IF NOT EXISTS edited_at timestamptz;

-- Có thể thêm constraint cho cột đã tồn tại. UNIQUE tạo index duy nhất.
-- Email đã UNIQUE ngay trong 00_schema.sql, nên không thêm lại ở đây.

-- Transaction: thử thay đổi, đọc lại rồi ROLLBACK để dữ liệu seed không bị sửa.
BEGIN;
UPDATE posts
SET title = '[THỬ NGHIỆM] tiêu đề tạm', edited_at = now()
WHERE slug = 'postgres-basics';
SELECT post_id, title, edited_at
FROM posts
WHERE slug = 'postgres-basics';
ROLLBACK;

-- Để giữ thay đổi trong bài tập riêng, thay ROLLBACK bằng COMMIT.
