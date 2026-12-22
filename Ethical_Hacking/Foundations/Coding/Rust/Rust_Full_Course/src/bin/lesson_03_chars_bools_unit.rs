fn log_ready(ready: bool) {
    println!("ready={ready}");
}

fn announce() -> () {
    println!("unit return type is ()");
}

fn main() {
    let letter = 'R';
    let crab = '🦀'; // char is a Unicode scalar value, not a single byte
    let active = true;
    log_ready(active);
    announce();
    let no_value: () = ();
    println!("{letter} {crab} {no_value:?}");
}
