SET search_path TO sql_course, public;

-- INNER JOIN: chỉ hàng có quan hệ ở cả hai bảng.
SELECT p.post_id, p.title, u.username AS author
FROM posts AS p
JOIN users AS u ON u.user_id = p.author_id
ORDER BY p.post_id;

-- LEFT JOIN giữ mọi user, kể cả user chưa có bài.
SELECT u.username, p.title
FROM users AS u
LEFT JOIN posts AS p ON p.author_id = u.user_id
ORDER BY u.username, p.post_id;

-- COALESCE cung cấp giá trị hiển thị khi phía phải của LEFT JOIN là NULL.
SELECT u.username, COALESCE(p.title, '(chưa có bài)') AS post_title
FROM users AS u
LEFT JOIN posts AS p ON p.author_id = u.user_id
ORDER BY u.username, p.post_id;

-- Nối qua 3+ bảng và quan hệ nhiều-nhiều.
SELECT p.title, u.username AS author, t.name AS tag
FROM posts AS p
JOIN users AS u ON u.user_id = p.author_id
LEFT JOIN post_tags AS pt ON pt.post_id = p.post_id
LEFT JOIN tags AS t ON t.tag_id = pt.tag_id
ORDER BY p.post_id, t.name;

-- Nhiều LEFT JOIN: nhiều comment * nhiều tag có thể nhân số dòng.
SELECT p.title, c.body AS comment, t.name AS tag
FROM posts AS p
LEFT JOIN comments AS c ON c.post_id = p.post_id
LEFT JOIN post_tags AS pt ON pt.post_id = p.post_id
LEFT JOIN tags AS t ON t.tag_id = pt.tag_id
ORDER BY p.post_id, c.comment_id, t.tag_id;

-- Xóa parent trong transaction để quan sát ON DELETE SET NULL, sau đó rollback.
BEGIN;
DELETE FROM users WHERE username = 'chi';
SELECT c.comment_id, c.body, c.author_id, u.username AS author
FROM comments AS c
LEFT JOIN users AS u ON u.user_id = c.author_id
WHERE c.seed_key = 'comment-postgres-1';
ROLLBACK;

-- VIEW lưu định nghĩa query để dùng lại; view thường không lưu bản sao kết quả.
CREATE OR REPLACE VIEW post_summary AS
SELECT p.post_id, p.slug, p.title, u.username AS author, p.published_at
FROM posts AS p
JOIN users AS u ON u.user_id = p.author_id;

SELECT * FROM post_summary ORDER BY post_id;
