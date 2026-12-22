mod helper;

fn main() {
    println!("package={}, crate type=binary", env!("CARGO_PKG_NAME"));
    helper::greet("Cargo and modules");
}
