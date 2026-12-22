use std::fmt::Display;

fn largest<T: PartialOrd + Copy>(items: &[T]) -> Option<T> {
    let mut largest = *items.first()?;
    for &item in &items[1..] {
        if item > largest { largest = item; }
    }
    Some(largest)
}

#[derive(Debug)]
struct Pair<T> { first: T, second: T }

impl<T> Pair<T> {
    fn new(first: T, second: T) -> Self { Self { first, second } }
}

impl<T: Display> Pair<T> {
    fn print(&self) { println!("({}, {})", self.first, self.second); }
}

fn main() {
    println!("largest={:?}", largest(&[3, 9, 4]));
    let pair = Pair::new("left", "right");
    pair.print();
}
