# PostgreSQL practice scripts

Các file `.sql` được tách theo nội dung video [PostgreSQL Tutorial for Beginners - Full Course](https://youtu.be/l1X9_4NsnyI). Chạy theo thứ tự để tạo schema và dữ liệu mẫu trước khi làm query. Script dùng schema riêng `sql_course`, không tạo/xóa database.

Chạy từ thư mục gốc repo, thay `ten_database` bằng database PostgreSQL đã tạo:

```bash
psql -U postgres -d ten_database -f SQL/00_schema.sql
psql -U postgres -d ten_database -f SQL/01_alter_and_transactions.sql
psql -U postgres -d ten_database -f SQL/02_seed_data.sql
psql -U postgres -d ten_database -f SQL/03_basic_dml.sql
psql -U postgres -d ten_database -f SQL/04_joins_and_views.sql
psql -U postgres -d ten_database -f SQL/05_indexes.sql
psql -U postgres -d ten_database -f SQL/06_query_basics.sql
psql -U postgres -d ten_database -f SQL/07_aggregates.sql
psql -U postgres -d ten_database -f SQL/08_cte_activity.sql
```

Các script đặt `search_path` bên trong để mỗi file chạy bằng một lệnh psql riêng cũng tìm đúng bảng. Có thể dùng pgAdmin Query Tool thay cho psql.

## Mốc video → file

| File | Nội dung |
|---|---|
| `00_schema.sql` | DDL, CREATE TABLE, primary/foreign key, many-to-many, self-reference, UNIQUE, `IF NOT EXISTS` |
| `01_alter_and_transactions.sql` | `ALTER TABLE`, `BEGIN`, `COMMIT`, `ROLLBACK` |
| `02_seed_data.sql` | `INSERT`, `RETURNING`, seed dữ liệu, `ON CONFLICT` |
| `03_basic_dml.sql` | `SELECT`, `UPDATE`, `DELETE`, DML, NULL |
| `04_joins_and_views.sql` | JOIN, LEFT JOIN, COALESCE, deleted parent, nhiều bảng, VIEW |
| `05_indexes.sql` | `EXPLAIN`, index, `INCLUDE`, query plan |
| `06_query_basics.sql` | LIMIT, pagination, ORDER BY, lọc, đếm, NULL ordering, casing |
| `07_aggregates.sql` | GROUP BY, DISTINCT, FILTER, HAVING |
| `08_cte_activity.sql` | CTE, hoạt động theo thời gian |

`00_schema.sql` tạo đối tượng bằng `IF NOT EXISTS`; các script seed có thể chạy lại. Một số phần DML/transaction có `ROLLBACK` hoặc câu UPDATE/DELETE bị comment để bạn chủ động bỏ comment khi thực hành.
