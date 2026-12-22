SET search_path TO sql_course, public;

-- LIMIT và ORDER BY ổn định với post_id làm tie-breaker.
SELECT post_id, title, created_at
FROM posts
ORDER BY created_at DESC, post_id DESC
LIMIT 2;

-- Offset pagination: trang thứ 2, mỗi trang 2 hàng.
SELECT post_id, title, created_at
FROM posts
ORDER BY created_at DESC, post_id DESC
LIMIT 2 OFFSET 2;

-- Keyset pagination: ví dụ lấy cursor từ hàng cuối của trang đầu.
WITH page_cursor AS (
    SELECT created_at, post_id
    FROM posts
    ORDER BY created_at DESC, post_id DESC
    OFFSET 1 LIMIT 1
)
SELECT p.post_id, p.title, p.created_at
FROM posts AS p CROSS JOIN page_cursor AS c
WHERE (p.created_at, p.post_id) < (c.created_at, c.post_id)
ORDER BY p.created_at DESC, p.post_id DESC
LIMIT 2;

-- Filtering: AND/OR, IN, BETWEEN, LIKE/ILIKE.
SELECT post_id, title
FROM posts
WHERE published_at IS NOT NULL
  AND (title ILIKE '%postgres%' OR title ILIKE '%join%');

SELECT post_id, title
FROM posts
WHERE slug IN ('postgres-basics', 'sql-joins');

-- COUNT(*) đếm row; COUNT(column) bỏ qua NULL.
SELECT COUNT(*) AS all_posts,
       COUNT(published_at) AS published_posts,
       COUNT(DISTINCT author_id) AS authors_with_posts
FROM posts;

-- NULL ordering rõ ràng; ASC/DESC sắp thứ tự còn NULLS LAST/FIRST xếp NULL.
SELECT post_id, title, published_at
FROM posts
ORDER BY published_at DESC NULLS LAST, post_id;

-- Một số hàm casing của PostgreSQL.
SELECT username, lower(username), upper(username), initcap(username)
FROM users
ORDER BY username;
