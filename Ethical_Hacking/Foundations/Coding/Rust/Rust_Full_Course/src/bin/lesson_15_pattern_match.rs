#[derive(Debug)]
enum TrafficLight { Red, Yellow, Green }

fn main() {
    let light = TrafficLight::Yellow;
    let action = match light {
        TrafficLight::Red => "stop",
        TrafficLight::Yellow => "wait",
        TrafficLight::Green => "go",
    };
    println!("{action}"); // match must cover every enum variant

    let score = 87;
    match score {
        0..=49 => println!("retry"),
        50..=79 => println!("pass"),
        value @ 80..=100 => println!("great: {value}"),
        _ => println!("invalid score"),
    }

    if let TrafficLight::Green = TrafficLight::Green { println!("green light"); }
}
