fn main() {
    let mut text = String::from("Rust");
    text.push(' ');
    text.push_str("strings");
    println!("{text}");
    println!("bytes={}, chars={}", text.len(), text.chars().count());
    println!("uppercase={}", text.to_uppercase());

    for character in "🦀 Rust".chars() { print!("{character} "); }
    println!();
    // String::len counts UTF-8 bytes; chars().count() counts Unicode scalar values.
}
