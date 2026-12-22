fn length(text: &String) -> usize {
    text.len() // immutable borrow
}

fn append_suffix(text: &mut String) {
    text.push_str("!");
}

fn main() {
    let mut message = String::from("borrow safely");
    println!("length={}", length(&message));
    append_suffix(&mut message);
    println!("{message}");

    // At a time: many immutable borrows OR one mutable borrow, not both overlapping.
}
