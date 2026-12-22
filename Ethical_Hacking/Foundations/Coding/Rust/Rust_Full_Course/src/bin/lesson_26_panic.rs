fn main() {
    println!("A panic signals a bug or unrecoverable condition.");
    // Catch only to keep this learning demo running; normal input errors should use Result.
    let outcome = std::panic::catch_unwind(|| {
        panic!("demonstration panic");
    });
    println!("panic caught? {}", outcome.is_err());
}
