use std::collections::HashMap;

fn main() {
    let mut scores = HashMap::new();
    scores.insert(String::from("Mai"), 90);
    scores.insert(String::from("An"), 85);
    scores.entry(String::from("Mai")).and_modify(|score| *score += 2);
    scores.entry(String::from("Binh")).or_insert(75);

    println!("Mai={:?}", scores.get("Mai"));
    for (name, score) in &scores { println!("{name}: {score}"); }
}
