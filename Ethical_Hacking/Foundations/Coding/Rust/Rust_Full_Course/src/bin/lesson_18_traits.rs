trait Summary {
    fn headline(&self) -> &str;
    fn summarize(&self) -> String {
        format!("Read more: {}", self.headline()) // default method
    }
}

struct Article { title: String, author: String }
impl Summary for Article {
    fn headline(&self) -> &str { &self.title }
    fn summarize(&self) -> String { format!("{} by {}", self.title, self.author) }
}

struct Post { title: String }
impl Summary for Post {
    fn headline(&self) -> &str { &self.title }
}

fn notify(item: &impl Summary) { println!("Breaking: {}", item.summarize()); }

fn main() {
    let article = Article { title: "Rust ownership".into(), author: "Mai".into() };
    let post = Post { title: "Hello traits".into() };
    notify(&article);
    notify(&post);
}
