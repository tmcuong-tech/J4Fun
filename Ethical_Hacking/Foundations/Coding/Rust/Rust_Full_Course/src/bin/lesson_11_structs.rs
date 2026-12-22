#[derive(Debug)]
struct User {
    username: String,
    email: String,
    active: bool,
    sign_in_count: u64,
}

fn main() {
    let user = User {
        username: String::from("mai"),
        email: String::from("mai@example.com"),
        active: true,
        sign_in_count: 1,
    };
    println!("{} <{}>, active={}, logins={}", user.username, user.email, user.active, user.sign_in_count);

    let point = (3, 4); // tuple struct idea; named struct is clearer for fields
    println!("tuple point={point:?}");
}
