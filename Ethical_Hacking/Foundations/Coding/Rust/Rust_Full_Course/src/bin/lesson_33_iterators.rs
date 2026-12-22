fn main() {
    let values = [1, 2, 3, 4, 5, 6];
    let even_squares: Vec<i32> = values.iter()
        .copied()
        .filter(|value| value % 2 == 0)
        .map(|value| value * value)
        .collect();
    let sum: i32 = even_squares.iter().sum();
    println!("even squares={even_squares:?}, sum={sum}");

    let product = (1..=5).fold(1, |accumulator, value| accumulator * value);
    println!("5! = {product}");
}
