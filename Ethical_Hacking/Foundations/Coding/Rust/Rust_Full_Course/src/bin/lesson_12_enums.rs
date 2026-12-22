#[derive(Debug)]
enum Message {
    Quit,
    Move { x: i32, y: i32 },
    Write(String),
    ChangeColor(u8, u8, u8),
}

fn main() {
    let messages = [
        Message::Quit,
        Message::Move { x: 4, y: -1 },
        Message::Write(String::from("hello")),
        Message::ChangeColor(20, 40, 60),
    ];
    for message in messages { println!("{message:?}"); }
}
