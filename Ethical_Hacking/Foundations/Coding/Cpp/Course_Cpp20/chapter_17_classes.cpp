#include <iostream>
#include <string>
#include <utility>

class Student {
public:
    Student() = default; // defaulted constructor
    Student(std::string name, int score) : name_(std::move(name)), score_(score) {
        std::cout << "construct " << name_ << '\n';
    }
    ~Student() { std::cout << "destroy " << name_ << '\n'; }

    void set_score(int score) {
        if (score >= 0 && score <= 100) this->score_ = score; // this points to this object
    }
    const std::string& name() const { return name_; }
    int score() const { return score_; }
    void print() const { std::cout << name_ << ": " << score_ << '\n'; }

private:
    std::string name_{};
    int score_{};
};

struct Point { // struct members are public by default; class members are private
    double x{};
    double y{};
};

int main() {
    Student default_student;
    Student mai("Mai", 85);
    mai.set_score(92);
    mai.print();
    std::cout << "getter: " << mai.name() << '\n';

    Point origin{0.0, 0.0};
    std::cout << "point=" << origin.x << ',' << origin.y << '\n';
    std::cout << "sizeof(Student)=" << sizeof(Student)
              << ", sizeof(Point)=" << sizeof(Point) << '\n';

    // Local objects are destroyed in reverse construction order at scope exit.
    (void)default_student;
}
