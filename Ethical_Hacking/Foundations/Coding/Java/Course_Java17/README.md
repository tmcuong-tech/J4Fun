# Java 17 — code thực hành theo video

Các ví dụ theo [Java Programming for Beginners – Full Course](https://youtu.be/A74TOX803D0). Mỗi `.java` là chương trình độc lập, dùng Java 17 và không cần thư viện ngoài.

## Chạy một ví dụ

```bash
java -version
mkdir -p /tmp/java-course
javac -d /tmp/java-course Java/Course_Java17/HelloWorld.java
java -cp /tmp/java-course HelloWorld
```

Thay `HelloWorld` bằng tên class/file khác. Ví dụ input cần nhập dữ liệu khi chương trình đang chạy.

## Mốc video → file

| Mốc | Chủ đề | File |
|---|---|---|
| [00:00:00](https://youtu.be/A74TOX803D0?t=0) | Hello World | `HelloWorld.java` |
| [00:06:39](https://youtu.be/A74TOX803D0?t=399) | Variables | `Variables.java` |
| [00:13:12](https://youtu.be/A74TOX803D0?t=792) | Data Types | `DataTypes.java` |
| [00:20:27](https://youtu.be/A74TOX803D0?t=1227) | Operators | `Operators.java` |
| [00:47:33](https://youtu.be/A74TOX803D0?t=2853) | Strings | `Strings.java` |
| [01:16:42](https://youtu.be/A74TOX803D0?t=4602) | User Inputs | `UserInput.java` |
| [01:35:13](https://youtu.be/A74TOX803D0?t=5713) | Conditional Statements | `Conditionals.java` |
| [01:46:38](https://youtu.be/A74TOX803D0?t=6398) | Switch Cases | `SwitchCases.java` |
| [01:55:59](https://youtu.be/A74TOX803D0?t=6959) | Arrays | `ArraysDemo.java` |
| [02:27:45](https://youtu.be/A74TOX803D0?t=8865) | For Loops | `ForLoops.java` |
| [02:47:22](https://youtu.be/A74TOX803D0?t=10042) | While Loops | `WhileLoops.java` |
| [02:50:20](https://youtu.be/A74TOX803D0?t=10220) | Do...While Loops | `DoWhileLoops.java` |
| [02:52:02](https://youtu.be/A74TOX803D0?t=10322) | ArrayLists | `ArrayListsDemo.java` |
| [03:12:25](https://youtu.be/A74TOX803D0?t=11545) | HashMaps | `HashMapsDemo.java` |
| [03:28:38](https://youtu.be/A74TOX803D0?t=12518) | Object Oriented Programming | `OopDemo.java` |

`Scanner` examples close the scanner when finished. In an app with shared `System.in`, closing one scanner also closes standard input, so manage that lifecycle at the application boundary.
