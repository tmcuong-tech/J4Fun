fn main() {
    let temperature = 18;
    let weather = if temperature > 25 { "warm" } else { "cool" }; // if is expression
    println!("{weather}");

    let mut count = 0;
    loop {
        count += 1;
        if count == 3 { break; }
    }
    println!("loop stopped at {count}");

    for value in 1..=3 { println!("for value={value}"); }
    let mut left = 2;
    while left > 0 { left -= 1; }
}
