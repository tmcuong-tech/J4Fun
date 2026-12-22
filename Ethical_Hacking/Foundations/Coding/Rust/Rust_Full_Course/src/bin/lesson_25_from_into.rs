#[derive(Debug)]
struct UserName(String);

impl From<&str> for UserName {
    fn from(value: &str) -> Self { Self(value.trim().to_owned()) }
}

fn greet(name: impl Into<UserName>) {
    let name: UserName = name.into();
    println!("Hello, {}", name.0);
}

fn main() {
    let name = UserName::from(" Mai ");
    println!("{name:?}");
    greet("An");
}
