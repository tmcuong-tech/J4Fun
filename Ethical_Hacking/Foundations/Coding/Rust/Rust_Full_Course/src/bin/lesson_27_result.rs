use std::num::ParseIntError;

fn parse_and_double(input: &str) -> Result<i32, ParseIntError> {
    let number: i32 = input.parse()?; // ? returns the error to the caller
    Ok(number * 2)
}

fn main() {
    for input in ["21", "not a number"] {
        match parse_and_double(input) {
            Ok(value) => println!("{input} doubled is {value}"),
            Err(error) => eprintln!("cannot parse {input:?}: {error}"),
        }
    }
}
