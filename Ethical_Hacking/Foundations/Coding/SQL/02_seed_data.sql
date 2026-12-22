SET search_path TO sql_course, public;

-- Seed có thể chạy lại: các khóa UNIQUE và ON CONFLICT tránh thêm trùng.
INSERT INTO users (username, email, bio)
VALUES
    ('mai',  'mai@example.com',  'Thích học cơ sở dữ liệu'),
    ('an',   'an@example.com',   'Viết bài về lập trình'),
    ('binh', 'binh@example.com', NULL),
    ('chi',  'chi@example.com',  'Chưa đăng bài')
ON CONFLICT (username) DO NOTHING;

INSERT INTO posts (author_id, slug, title, body, published_at)
SELECT u.user_id, seed.slug, seed.title, seed.body, seed.published_at
FROM (VALUES
    ('mai', 'postgres-basics', 'PostgreSQL căn bản', 'Ghi chú về bảng, khóa và truy vấn.', now() - interval '3 days'),
    ('an', 'sql-joins', 'Thực hành JOIN', 'INNER JOIN và LEFT JOIN trong thực tế.', now() - interval '2 days'),
    ('mai', 'draft-query', 'Bản nháp truy vấn', 'Bài này chưa xuất bản.', NULL),
    ('binh', 'activity-report', 'Báo cáo hoạt động', 'Đếm bài viết theo ngày.', now() - interval '1 day')
) AS seed(username, slug, title, body, published_at)
JOIN users AS u ON u.username = seed.username
ON CONFLICT (slug) DO NOTHING;

INSERT INTO tags (name)
VALUES ('postgres'), ('sql'), ('database')
ON CONFLICT (name) DO NOTHING;

INSERT INTO post_tags (post_id, tag_id)
SELECT p.post_id, t.tag_id
FROM (VALUES
    ('postgres-basics', 'postgres'),
    ('postgres-basics', 'database'),
    ('sql-joins', 'sql'),
    ('sql-joins', 'database')
) AS seed(slug, tag_name)
JOIN posts AS p ON p.slug = seed.slug
JOIN tags AS t ON t.name = seed.tag_name
ON CONFLICT (post_id, tag_id) DO NOTHING;

-- RETURNING lấy ID do database cấp, không giả định identity bắt đầu từ 1.
INSERT INTO comments (post_id, author_id, seed_key, body, created_at)
SELECT p.post_id, u.user_id, 'comment-postgres-1', 'Ví dụ rất rõ ràng.', now() - interval '1 day'
FROM posts AS p CROSS JOIN users AS u
WHERE p.slug = 'postgres-basics' AND u.username = 'chi'
ON CONFLICT (seed_key) DO NOTHING
RETURNING comment_id, post_id, author_id;

-- Thêm reply có parent tự tham chiếu; seed_key làm thao tác idempotent.
INSERT INTO comments (post_id, author_id, parent_comment_id, seed_key, body)
SELECT p.post_id, u.user_id, parent.comment_id, 'reply-postgres-1', 'Cảm ơn bạn!'
FROM posts AS p
JOIN users AS u ON u.username = 'mai'
JOIN comments AS parent ON parent.seed_key = 'comment-postgres-1'
WHERE p.slug = 'postgres-basics'
ON CONFLICT (seed_key) DO NOTHING;

SELECT user_id, username, email FROM users ORDER BY username;
SELECT post_id, slug, title, published_at FROM posts ORDER BY post_id;
