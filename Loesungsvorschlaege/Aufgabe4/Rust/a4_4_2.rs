
fn outer() -> i32 {
  let a = 1;

  fn second(a: i32) -> i32 {
    a
  }

  fn first(b: i32) -> i32 {
    let a = 2;
    second(b)
  };

  first(a)
}

fn main() {
  println!("{:?}", outer());
}
