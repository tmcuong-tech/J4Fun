fn main() {
    let number = {
        let base = 5;
        base * 2 // no semicolon: block evaluates to this value
    };
    let statement_value = {
        let _x = 7;
        () // a statement ending with semicolon evaluates to unit
    };
    println!("expression value={number}, statement block={statement_value:?}");
}
