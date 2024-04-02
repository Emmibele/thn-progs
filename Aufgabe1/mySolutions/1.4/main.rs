pub mod implementation;
use std::io;

fn main(){
  println!(">>SQRT<<");
  println!("Input Number:");
  let mut number_input = String::new();
  io::stdin().read_line(&mut number_input).unwrap();
  let number: f64 = number_input.trim().parse().unwrap();

  println!("Input decimal precision points:");
  let mut precision_input = String::new();
  io::stdin().read_line(&mut precision_input).unwrap();
  let precision: f64 = precision_input.trim().parse().unwrap();

  let sqrt = implementation::newton_sqrt(number, precision);
  println!("{}", format!("sqrt of {number} with precision {precision}: {sqrt}"));
  
  println!("\n\n >>SORT<<");
  let mut array: [i32; 10] = [3, 5, 10, 7, 3, 22, 1, 8, 2, 17];
  implementation::insertion_sort(&mut array);

  for i in 0 .. array.len(){
    println!("{}", array[i]);
  }
}