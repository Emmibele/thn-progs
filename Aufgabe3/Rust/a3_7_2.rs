
fn main() {
  let mut x = 1;

  {
    let y = &mut x;
    *y += 1;
  }

  x = 3;

  println!("x = {}", x);
}