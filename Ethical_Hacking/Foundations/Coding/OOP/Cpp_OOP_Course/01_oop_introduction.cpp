#include <iostream>
#include <string>
#include <utility>

// Ví dụ thủ tục: data và các thao tác được truyền qua các hàm riêng.
void print_student(const std::string& name, int score) {
    std::cout << name << " scored " << score << '\n';
}

// OOP gom trạng thái và hành vi liên quan vào object.
class Student {
public:
    Student(std::string name, int score) : name_(std::move(name)), score_(score) {}
    void print() const { std::cout << name_ << " scored " << score_ << '\n'; }
private:
    std::string name_;
    int score_;
};

int main() {
    print_student("Mai", 85);
    Student student("An", 92); // student là object được tạo từ class Student
    student.print();
}
