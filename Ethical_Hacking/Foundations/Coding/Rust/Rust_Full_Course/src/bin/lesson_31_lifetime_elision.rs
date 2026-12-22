// Lifetime elision infers the output lifetime from the only input reference.
fn first_word(text: &str) -> &str {
    text.split_whitespace().next().unwrap_or("")
}

struct Label { text: String }
impl Label {
    // Method elision ties the returned borrow to &self.
    fn text(&self) -> &str { &self.text }
}

fn main() {
    println!("{}", first_word("Rust lifetime elision"));
    let label = Label { text: String::from("borrow from self") };
    println!("{}", label.text());
}
