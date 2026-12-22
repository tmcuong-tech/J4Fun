fn main() {
    let mut values = vec![10, 20, 30];
    values.push(40);
    println!("first={:?}, all={values:?}", values.first());
    if let Some(value) = values.get(10) { println!("value={value}"); }
    else { println!("index 10 is out of bounds"); }

    let doubled: Vec<i32> = values.iter().map(|value| value * 2).collect();
    let sum: i32 = values.iter().sum();
    println!("doubled={doubled:?}, sum={sum}");
}
