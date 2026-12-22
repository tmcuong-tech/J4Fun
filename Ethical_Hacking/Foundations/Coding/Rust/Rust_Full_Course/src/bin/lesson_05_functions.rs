fn add(left: i32, right: i32) -> i32 {
    left + right // tail expression is returned
}

fn greet(name: &str) {
    println!("Hello, {name}!");
}

fn main() {
    greet("Rust learner");
    println!("3 + 4 = {}", add(3, 4));
}
