SET search_path TO sql_course, public;

-- CTE đặt tên kết quả trung gian, chỉ có hiệu lực trong câu lệnh kế tiếp.
WITH post_counts AS (
    SELECT author_id, COUNT(*) AS total
    FROM posts
    GROUP BY author_id
)
SELECT u.username, COALESCE(pc.total, 0) AS total_posts
FROM users AS u
LEFT JOIN post_counts AS pc ON pc.author_id = u.user_id
ORDER BY u.username;

-- Hoạt động theo ngày trong 30 ngày vừa qua.
SELECT date_trunc('day', created_at) AS activity_day,
       COUNT(*) AS posts_created
FROM posts
WHERE created_at >= now() - interval '30 days'
GROUP BY activity_day
ORDER BY activity_day;

-- Muốn hiện cả ngày không có bài: tạo calendar rồi LEFT JOIN aggregate.
WITH days AS (
    SELECT generate_series(
        current_date - 6,
        current_date,
        interval '1 day'
    )::date AS day
), daily_posts AS (
    SELECT created_at::date AS day, COUNT(*) AS total
    FROM posts
    WHERE created_at >= current_date - 6
    GROUP BY created_at::date
)
SELECT d.day, COALESCE(dp.total, 0) AS posts_created
FROM days AS d
LEFT JOIN daily_posts AS dp USING (day)
ORDER BY d.day;
