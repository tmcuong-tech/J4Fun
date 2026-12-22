fn find_even(values: &[i32]) -> Option<i32> {
    values.iter().copied().find(|value| value % 2 == 0)
}

fn main() {
    let numbers = [1, 3, 7, 8, 9];
    match find_even(&numbers) {
        Some(value) => println!("first even={value}"),
        None => println!("no even number"),
    }

    let fallback = find_even(&[1, 3]).unwrap_or(-1);
    println!("fallback={fallback}");
}
