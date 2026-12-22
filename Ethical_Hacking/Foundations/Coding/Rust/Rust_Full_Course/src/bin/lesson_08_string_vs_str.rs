fn print_text(text: &str) { // accepts both borrowed string slices and &String via coercion
    println!("{text}");
}

fn main() {
    let literal: &str = "borrowed literal";
    let owned: String = String::from("owned String");
    print_text(literal);
    print_text(&owned);

    let slice: &str = &owned[0..5]; // valid UTF-8 byte boundary for this ASCII prefix
    println!("slice={slice}, owned={owned}");
}
