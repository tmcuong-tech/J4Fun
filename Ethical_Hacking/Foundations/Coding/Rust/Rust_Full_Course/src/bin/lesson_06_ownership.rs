fn takes_ownership(text: String) {
    println!("received: {text}");
} // text is dropped here

fn makes_copy(value: i32) {
    println!("copied integer: {value}");
}

fn main() {
    let original = String::from("owned data");
    let moved = original; // ownership moves; original cannot be used afterward
    println!("new owner: {moved}");
    takes_ownership(moved);

    let count = 8;
    makes_copy(count); // i32 implements Copy
    println!("count still usable: {count}");

    let source = String::from("clone when a deep copy is intended");
    let duplicate = source.clone();
    println!("{source} / {duplicate}");
}
