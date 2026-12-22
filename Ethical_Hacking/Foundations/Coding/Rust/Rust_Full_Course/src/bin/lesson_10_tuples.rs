fn main() {
    let person: (&str, u8, bool) = ("Mai", 20, true);
    println!("name={}, age={}, active={}", person.0, person.1, person.2);

    let (name, age, active) = person; // destructuring
    println!("{name} is {age}, active={active}");

    let coordinates = (3.0, -2.5);
    println!("coordinates={coordinates:?}");
    let unit = ();
    println!("unit={unit:?}");
}
