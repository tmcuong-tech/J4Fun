fn main() {
    let decimal = 42_i32;
    let binary = 0b101010_u32;
    let octal = 0o52_u32;
    let hexadecimal = 0x2A_u32;
    println!("{decimal} {binary} {octal} {hexadecimal}");
    println!("binary form = {binary:b}, hex form = {binary:#x}");

    let whole: i64 = 9_000_000_000;
    let fraction: f64 = 3.5;
    println!("whole={whole}, fraction={fraction}, sum={}", fraction + 0.5);
    println!("checked overflow={:?}", i8::MAX.checked_add(1));
}
