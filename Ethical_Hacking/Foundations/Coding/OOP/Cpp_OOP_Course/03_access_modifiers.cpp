#include <iostream>
#include <string>
#include <utility>

class Person {
public:
    explicit Person(std::string name) : name_(std::move(name)) {}
    void introduce() const { std::cout << "Name: " << name_ << '\n'; }

protected:
    int member_id_ = 0; // accessible in this class and derived classes

private:
    std::string name_; // accessible only inside Person
};

class Student : public Person {
public:
    Student(std::string name, int student_id) : Person(std::move(name)) {
        member_id_ = student_id; // protected member visible to derived class
    }
    void show_id() const { std::cout << "Student ID: " << member_id_ << '\n'; }
};

struct PublicByDefault {
    int value = 7; // struct members default to public; class members default to private
};

int main() {
    Student student("Mai", 1001);
    student.introduce();
    student.show_id();
    PublicByDefault example;
    std::cout << example.value << '\n';
    // student.name_ and student.member_id_ cannot be accessed here: private/protected.
}
