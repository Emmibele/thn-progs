
fn main() {
  let mut x = 1;

  let y = &mut x;
  *y += 1;
  x = 2;
  print!("x = {}", x);
  print!("y = {}", y);
}
