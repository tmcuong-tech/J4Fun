#include <iostream>
#include <memory>
#include <string>
#include <vector>

class Shape {
public:
    Shape() { ++live_objects; }
    Shape(const Shape&) { ++live_objects; }
    virtual ~Shape() { --live_objects; } // base destructor must be virtual for delete via base pointer

    void category() const { std::cout << "shape (static/non-virtual binding)\n"; }
    virtual double area() const { return 0.0; }
    virtual void describe(int verbosity = 1) const {
        std::cout << "Shape, verbosity=" << verbosity << '\n';
    }
    int value() const { return base_value; }
    static int live_objects;
protected:
    int base_value = 1;
};
int Shape::live_objects = 0;

class Rectangle : public Shape {
public:
    Rectangle(double width, double height) : width_(width), height_(height) {}
    double area() const override { return width_ * height_; }
    void describe(int verbosity = 2) const override {
        std::cout << "Rectangle area=" << area() << ", verbosity=" << verbosity << '\n';
    }
    void describe(const std::string& label) const { // overload; also hides base overload set
        std::cout << label << " area=" << area() << '\n';
    }
    static void type_name() { std::cout << "Rectangle\n"; }
private:
    double width_;
    double height_;
};

class Circle final : public Shape {
public:
    explicit Circle(double radius) : radius_(radius) {}
    double area() const final override { return 3.141592653589793 * radius_ * radius_; }
private:
    double radius_;
};

class Drawable {
public:
    virtual ~Drawable() = default;
    virtual void draw() const = 0; // pure virtual: abstract interface
};
class Button : public Drawable {
public:
    void draw() const override { std::cout << "Draw button\n"; }
};

int main() {
    Rectangle rectangle(3, 4);
    Shape* base_pointer = &rectangle;
    base_pointer->category(); // non-virtual call resolved by static type Shape
    std::cout << "dynamic area=" << base_pointer->area() << '\n';
    base_pointer->describe(); // default argument is chosen statically (Shape default = 1), body dynamically
    rectangle.describe("Rectangle overload");
    Rectangle::type_name();

    Shape sliced = rectangle; // object copy slices off the Rectangle-specific part
    std::cout << "sliced area=" << sliced.area() << '\n';

    std::vector<std::unique_ptr<Shape>> shapes;
    shapes.push_back(std::make_unique<Rectangle>(2, 5));
    shapes.push_back(std::make_unique<Circle>(2));
    for (const auto& shape : shapes) shape->describe();

    if (Shape* as_shape = dynamic_cast<Shape*>(&rectangle))
        std::cout << "dynamic_cast succeeded; base value=" << as_shape->value() << '\n';
    if (auto* as_rectangle = dynamic_cast<Rectangle*>(base_pointer))
        as_rectangle->describe("dynamic cast to Rectangle");

    Button button;
    Drawable& drawable = button;
    drawable.draw();
    std::cout << "live Shape objects=" << Shape::live_objects << '\n';
    std::cout << "sizeof Shape=" << sizeof(Shape) << ", Rectangle=" << sizeof(Rectangle)
              << " (implementation-dependent, polymorphic types commonly store dispatch metadata)\n";

    // Static members belong to class; final forbids further derivation/overriding.
    // A base pointer/reference enables dynamic dispatch; storing derived objects by value as base slices.
}
