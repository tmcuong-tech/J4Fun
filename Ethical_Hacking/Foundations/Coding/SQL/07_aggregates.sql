SET search_path TO sql_course, public;

-- Aggregate + GROUP BY: mỗi author một dòng.
SELECT author_id, COUNT(*) AS post_count
FROM posts
GROUP BY author_id
ORDER BY author_id;

-- Group theo khóa định danh để tránh gộp nhầm user trùng tên.
-- LEFT JOIN + COUNT(p.post_id) giữ user chưa viết bài với số đếm bằng 0.
SELECT u.user_id, u.username, COUNT(p.post_id) AS post_count
FROM users AS u
LEFT JOIN posts AS p ON p.author_id = u.user_id
GROUP BY u.user_id, u.username
ORDER BY u.user_id;

-- DISTINCT loại trùng trong kết quả theo danh sách cột được chọn.
SELECT DISTINCT author_id FROM posts ORDER BY author_id;

-- FILTER áp dụng điều kiện riêng cho từng hàm tổng hợp.
SELECT author_id,
       COUNT(*) AS all_posts,
       COUNT(*) FILTER (WHERE published_at IS NOT NULL) AS published_posts,
       COUNT(*) FILTER (WHERE published_at IS NULL) AS drafts
FROM posts
GROUP BY author_id
ORDER BY author_id;

-- WHERE lọc hàng trước khi group; HAVING lọc nhóm sau khi group.
SELECT author_id, COUNT(*) AS published_count
FROM posts
WHERE published_at IS NOT NULL
GROUP BY author_id
HAVING COUNT(*) >= 1
ORDER BY published_count DESC;
