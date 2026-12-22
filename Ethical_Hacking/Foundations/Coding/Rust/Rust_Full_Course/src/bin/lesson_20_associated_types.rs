trait Counter {
    type Item;
    fn next(&mut self) -> Option<Self::Item>;
}

struct NumberCounter { current: u32, end: u32 }
impl Counter for NumberCounter {
    type Item = u32;
    fn next(&mut self) -> Option<Self::Item> {
        if self.current >= self.end { return None; }
        let value = self.current;
        self.current += 1;
        Some(value)
    }
}

fn main() {
    let mut counter = NumberCounter { current: 1, end: 4 };
    while let Some(value) = Counter::next(&mut counter) { println!("{value}"); }
}
