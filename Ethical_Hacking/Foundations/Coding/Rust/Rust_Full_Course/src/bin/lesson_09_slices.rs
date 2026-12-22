fn sum(values: &[i32]) -> i32 {
    values.iter().sum()
}

fn main() {
    let array = [2, 4, 6, 8, 10];
    let middle: &[i32] = &array[1..4];
    println!("middle={middle:?}, sum={}", sum(middle));

    let sentence = "Rust slices borrow data";
    println!("first word={}", &sentence[0..4]); // string ranges are UTF-8 byte ranges
}
