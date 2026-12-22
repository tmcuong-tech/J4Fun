fn apply_twice<F: Fn(i32) -> i32>(function: F, value: i32) -> i32 {
    function(function(value))
}

fn main() {
    let add_offset = |value| value + 3; // closure parameter type inferred
    println!("Fn result={}", apply_twice(add_offset, 1));

    let mut total = 0;
    let mut accumulate = |value| total += value; // mutably captures total: FnMut
    accumulate(4);
    accumulate(5);
    drop(accumulate); // end mutable borrow before reading total
    println!("FnMut captured total={total}");

    let greeting = String::from("hello");
    let consume = move || println!("moved capture: {greeting}"); // move capture
    consume();
}
