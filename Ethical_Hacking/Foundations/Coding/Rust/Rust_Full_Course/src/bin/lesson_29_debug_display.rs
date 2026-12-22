use std::fmt;

#[derive(Debug)]
struct Point { x: i32, y: i32 }

impl fmt::Display for Point {
    fn fmt(&self, formatter: &mut fmt::Formatter<'_>) -> fmt::Result {
        write!(formatter, "({}, {})", self.x, self.y)
    }
}

fn main() {
    let point = Point { x: 3, y: -2 };
    println!("Debug: {point:?}");
    println!("Display: {point}");
}
