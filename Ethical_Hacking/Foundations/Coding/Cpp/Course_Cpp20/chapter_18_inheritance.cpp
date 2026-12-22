#include <iostream>
#include <string>
#include <utility>

class Person {
public:
    Person() : name_("unknown") { std::cout << "Person default ctor\n"; }
    explicit Person(std::string name) : name_(std::move(name)) { std::cout << "Person ctor\n"; }
    Person(const Person& other) : name_(other.name_) { std::cout << "Person copy ctor\n"; }
    ~Person() { std::cout << "Person dtor: " << name_ << '\n'; }

    const std::string& name() const { return name_; }
    void identify() const { std::cout << "Person " << name_ << '\n'; }
    void identify(bool detailed) const {
        std::cout << "Person " << name_ << (detailed ? " (detailed)" : "") << '\n';
    }
protected:
    int id_ = 0; // derived class có thể truy cập protected member
private:
    std::string name_;
};

class Student : public Person {
public:
    using Person::Person; // kế thừa constructor Person(std::string)
    using Person::identify; // giữ overload identify(bool) visible khi derived có identify()
    Student() = default;
    Student(std::string name, int grade) : Person(std::move(name)), grade_(grade) {
        std::cout << "Student ctor\n";
    }
    Student(const Student& other) : Person(other), grade_(other.grade_) {
        std::cout << "Student copy ctor\n";
    }
    ~Student() { std::cout << "Student dtor\n"; }

    void identify() const { // tên này che (hide) hàm cùng tên ở base trong lookup tĩnh
        Person::identify();
        std::cout << "Student grade " << grade_ << ", id " << id_ << '\n';
    }
private:
    int grade_ = 0;
};

class PrivateStudent : private Person {
public:
    using Person::Person;
    void show() const { Person::identify(); }
    // public base members become private to outside callers under private inheritance.
};

int main() {
    Student default_constructed; // inherited Person default constructor
    Student mai("Mai", 2);
    mai.identify();
    mai.identify(true);
    mai.Person::identify();

    Student copy = mai; // base portion then derived portion is copied
    PrivateStudent hidden("An");
    hidden.show();

    std::cout << "Scope exit destroys objects in reverse order; derived destructor runs before base.\n";
    (void)default_constructed;
    (void)copy;
}
