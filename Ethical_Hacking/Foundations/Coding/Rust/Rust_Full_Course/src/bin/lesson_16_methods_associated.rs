#[derive(Debug)]
struct Rectangle { width: u32, height: u32 }

impl Rectangle {
    fn new(width: u32, height: u32) -> Self { Self { width, height } } // associated function
    fn area(&self) -> u32 { self.width * self.height } // method borrows self
    fn scale(&mut self, factor: u32) { self.width *= factor; self.height *= factor; }
    fn can_hold(&self, other: &Rectangle) -> bool {
        self.width >= other.width && self.height >= other.height
    }
}

fn main() {
    let mut outer = Rectangle::new(8, 5);
    let inner = Rectangle::new(3, 4);
    println!("area={}, can hold={}", outer.area(), outer.can_hold(&inner));
    outer.scale(2);
    println!("scaled={outer:?}");
}
