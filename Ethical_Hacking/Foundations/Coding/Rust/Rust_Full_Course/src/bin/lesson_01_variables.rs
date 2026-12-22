fn main() {
    let immutable = 10; // bindings immutable by default
    let mut counter = 0;
    counter += 1;
    let inferred: i32 = immutable;
    let shadowed = "first";
    let shadowed = shadowed.len(); // shadowing creates a new binding
    println!("immutable={inferred}, counter={counter}, shadowed length={shadowed}");

    const MAX_USERS: usize = 100;
    println!("constant={MAX_USERS}");
}
