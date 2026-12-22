#include <iostream>
#include <string>
#include <utility>

class Book {
public:
    Book() : Book("Untitled", 0) { std::cout << "default constructor\n"; }
    Book(std::string title, int pages) : title_(std::move(title)), pages_(pages) {
        std::cout << "parameterized constructor: " << title_ << '\n';
    }
    Book(const Book& other) : title_(other.title_), pages_(other.pages_) {
        std::cout << "copy constructor\n";
    }
    ~Book() { std::cout << "destructor: " << title_ << '\n'; }

    void print() const { std::cout << title_ << ", " << pages_ << " pages\n"; }

private:
    std::string title_;
    int pages_;
};

int main() {
    Book empty;
    Book novel("C++ Basics", 320);
    Book copy = novel;
    empty.print();
    copy.print();
    // Destructors run automatically at scope exit in reverse construction order.
}
