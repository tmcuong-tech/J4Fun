#include <iostream>
#include <string>

int area(int side) { return side * side; }
int area(int width, int height) { return width * height; }
double area(double radius) { return 3.141592653589793 * radius * radius; }

void show(int value) { std::cout << "int: " << value << '\n'; }
void show(const std::string& value) { std::cout << "string: " << value << '\n'; }

int main() {
    std::cout << "square=" << area(4) << '\n';
    std::cout << "rectangle=" << area(4, 7) << '\n';
    std::cout << "circle=" << area(2.0) << '\n';
    show(42);
    show("hello");
}
