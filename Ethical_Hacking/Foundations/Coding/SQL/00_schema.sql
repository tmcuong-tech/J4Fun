-- 00: DDL và cấu trúc dữ liệu nền cho toàn bộ bài thực hành.
-- Kết nối vào database trước, ví dụ: psql -U postgres -d learning_db
CREATE SCHEMA IF NOT EXISTS sql_course;
SET search_path TO sql_course, public;

CREATE TABLE IF NOT EXISTS users (
    user_id     bigint GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    username    text NOT NULL,
    email       text NOT NULL,
    created_at  timestamptz NOT NULL DEFAULT now(),
    CONSTRAINT users_username_unique UNIQUE (username),
    CONSTRAINT users_email_unique UNIQUE (email)
);

CREATE TABLE IF NOT EXISTS posts (
    post_id      bigint GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    author_id    bigint NOT NULL REFERENCES users(user_id),
    slug         text NOT NULL UNIQUE,
    title        text NOT NULL,
    body         text NOT NULL,
    published_at timestamptz,
    created_at   timestamptz NOT NULL DEFAULT now()
);

CREATE TABLE IF NOT EXISTS tags (
    tag_id bigint GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    name text NOT NULL UNIQUE
);

-- Bảng nối biểu diễn quan hệ nhiều-nhiều: mỗi cặp post/tag chỉ xuất hiện một lần.
CREATE TABLE IF NOT EXISTS post_tags (
    post_id bigint NOT NULL REFERENCES posts(post_id) ON DELETE CASCADE,
    tag_id  bigint NOT NULL REFERENCES tags(tag_id) ON DELETE CASCADE,
    PRIMARY KEY (post_id, tag_id)
);

-- author_id SET NULL giữ nội dung comment nếu user bị xóa.
-- parent_comment_id tự tham chiếu để biểu diễn reply; NULL là comment cấp đầu.
CREATE TABLE IF NOT EXISTS comments (
    comment_id        bigint GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    post_id           bigint NOT NULL REFERENCES posts(post_id) ON DELETE CASCADE,
    author_id         bigint REFERENCES users(user_id) ON DELETE SET NULL,
    parent_comment_id bigint REFERENCES comments(comment_id) ON DELETE SET NULL,
    seed_key          text UNIQUE,
    body              text NOT NULL,
    created_at        timestamptz NOT NULL DEFAULT now(),
    CONSTRAINT comments_not_own_parent CHECK (parent_comment_id IS NULL OR parent_comment_id <> comment_id)
);

-- Kiểm tra nhanh trong psql:
-- \dt sql_course.*
-- \d sql_course.posts
