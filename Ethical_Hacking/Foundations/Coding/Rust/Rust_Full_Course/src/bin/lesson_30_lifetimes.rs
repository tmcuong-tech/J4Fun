fn longer<'a>(left: &'a str, right: &'a str) -> &'a str {
    if left.len() >= right.len() { left } else { right }
}

struct Excerpt<'a> { text: &'a str }

fn main() {
    let first = String::from("a short phrase");
    let second = String::from("a longer phrase for comparison");
    println!("longer={}", longer(&first, &second));
    let excerpt = Excerpt { text: &second };
    println!("excerpt={}", excerpt.text);
}
