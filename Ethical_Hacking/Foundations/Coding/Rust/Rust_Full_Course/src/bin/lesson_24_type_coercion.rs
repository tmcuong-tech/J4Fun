fn show_text(text: &str) { println!("{text}"); }
fn read_only(value: &i32) { println!("value={value}"); }

fn main() {
    let owned = String::from("deref coercion from String to str");
    show_text(&owned); // &String coerces to &str

    let mut number = 7;
    let mutable: &mut i32 = &mut number;
    read_only(mutable); // &mut i32 coerces to &i32 for this call

    let values = [1, 2, 3];
    let slice: &[i32] = &values; // array reference coerces to slice reference
    println!("{slice:?}");
}
