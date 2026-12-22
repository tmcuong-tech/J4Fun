# Rust — code thực hành theo khóa học

Cargo project này đi theo [Learn Rust Programming - Complete Course](https://youtu.be/BpPEoZW5IiY). Mỗi file trong `src/bin/` là một bài chạy riêng; code dùng stable Rust 2021 và không cần crate bên ngoài. Ví dụ được viết lại để học chủ đề, không phải bản chép transcript.

## Chạy

```bash
cd Rust/Rust_Full_Course
cargo run --bin lesson_01_variables
cargo run --bin lesson_06_ownership
cargo run --bin lesson_27_result
```

Thay tên binary để chạy bài khác. `cargo check --all-targets` kiểm tra toàn bộ bài; `cargo run --bin ...` biên dịch và chạy một bài cụ thể.

## Video → file

| Mốc | Bài | Binary |
|---|---|---|
| [00:00:00](https://youtu.be/BpPEoZW5IiY?t=0) | Introduction & learning resources | `lesson_00_introduction` |
| [00:06:19](https://youtu.be/BpPEoZW5IiY?t=379) | Variables | `lesson_01_variables` |
| [00:27:07](https://youtu.be/BpPEoZW5IiY?t=1627) | Numbers & binary system | `lesson_02_numbers_binary` |
| [01:09:51](https://youtu.be/BpPEoZW5IiY?t=4191) | Chars, bools & unit | `lesson_03_chars_bools_unit` |
| [01:17:55](https://youtu.be/BpPEoZW5IiY?t=4675) | Statements & expressions | `lesson_04_expressions` |
| [01:24:50](https://youtu.be/BpPEoZW5IiY?t=5090) | Functions | `lesson_05_functions` |
| [01:32:53](https://youtu.be/BpPEoZW5IiY?t=5573) | Ownership | `lesson_06_ownership` |
| [02:24:06](https://youtu.be/BpPEoZW5IiY?t=8646) | Borrowing | `lesson_07_borrowing` |
| [02:47:45](https://youtu.be/BpPEoZW5IiY?t=10065) | String vs `&str` | `lesson_08_string_vs_str` |
| [03:17:59](https://youtu.be/BpPEoZW5IiY?t=11879) | Slices | `lesson_09_slices` |
| [03:31:35](https://youtu.be/BpPEoZW5IiY?t=12695) | Tuples | `lesson_10_tuples` |
| [03:40:04](https://youtu.be/BpPEoZW5IiY?t=13204) | Structs | `lesson_11_structs` |
| [04:02:52](https://youtu.be/BpPEoZW5IiY?t=14572) | Enums | `lesson_12_enums` |
| [04:13:46](https://youtu.be/BpPEoZW5IiY?t=15226) | `Option` | `lesson_13_option` |
| [04:21:32](https://youtu.be/BpPEoZW5IiY?t=15692) | Flow control | `lesson_14_flow_control` |
| [04:44:43](https://youtu.be/BpPEoZW5IiY?t=17083) | Pattern matching | `lesson_15_pattern_match` |
| [05:16:42](https://youtu.be/BpPEoZW5IiY?t=19002) | Methods & associated functions | `lesson_16_methods_associated` |
| [05:31:50](https://youtu.be/BpPEoZW5IiY?t=19910) | Generics | `lesson_17_generics` |
| [06:06:32](https://youtu.be/BpPEoZW5IiY?t=21992) | Traits | `lesson_18_traits` |
| [06:47:15](https://youtu.be/BpPEoZW5IiY?t=24435) | Trait objects | `lesson_19_trait_objects` |
| [07:09:51](https://youtu.be/BpPEoZW5IiY?t=25791) | Associated types | `lesson_20_associated_types` |
| [07:39:31](https://youtu.be/BpPEoZW5IiY?t=27571) | String | `lesson_21_string` |
| [07:59:52](https://youtu.be/BpPEoZW5IiY?t=28792) | Vectors | `lesson_22_vectors` |
| [08:29:00](https://youtu.be/BpPEoZW5IiY?t=30540) | HashMaps | `lesson_23_hashmaps` |
| [08:52:45](https://youtu.be/BpPEoZW5IiY?t=31965) | Type coercion | `lesson_24_type_coercion` |
| [09:04:54](https://youtu.be/BpPEoZW5IiY?t=32694) | `From` & `Into` | `lesson_25_from_into` |
| [09:36:03](https://youtu.be/BpPEoZW5IiY?t=34563) | `panic!` | `lesson_26_panic` |
| [09:44:56](https://youtu.be/BpPEoZW5IiY?t=35096) | `Result` | `lesson_27_result` |
| [10:28:23](https://youtu.be/BpPEoZW5IiY?t=37703) | Cargo, crates & modules | `lesson_28_cargo_modules` |
| [11:08:28](https://youtu.be/BpPEoZW5IiY?t=40108) | Debug & Display | `lesson_29_debug_display` |
| [11:30:13](https://youtu.be/BpPEoZW5IiY?t=41413) | Lifetimes | `lesson_30_lifetimes` |
| [12:14:46](https://youtu.be/BpPEoZW5IiY?t=44086) | Lifetime elision | `lesson_31_lifetime_elision` |
| [12:38:53](https://youtu.be/BpPEoZW5IiY?t=45533) | Closures | `lesson_32_closures` |
| [13:30:08](https://youtu.be/BpPEoZW5IiY?t=48608) | Iterators | `lesson_33_iterators` |

## Notes

- Rust source files use `snake_case`; Cargo binary names match file names without `.rs`.
- `String` owns UTF-8 bytes; `&str` borrows a UTF-8 string slice. A string slice index is a byte offset and must land on a character boundary.
- `panic!` demonstrates an unrecoverable bug path. For expected failures such as invalid input or I/O errors, return `Result` instead.
