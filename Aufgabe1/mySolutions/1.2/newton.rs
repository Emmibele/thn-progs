use std::io;
fn main(){
  
  println!("Input Number:");
  let mut number_input = String::new();
  io::stdin().read_line(&mut number_input).unwrap();
  // io::stdin().read_line(&mut number_input).expect("asdfasdf"); // .expect = .unwrap mit Nachricht
  let number: f64 = number_input.trim().parse().unwrap();

  println!("Input decimal precision points:");
  let mut precision_input = String::new();
  io::stdin().read_line(&mut precision_input).unwrap();
  let precision: f64 = precision_input.trim().parse().unwrap();

  let sqrt = newton_sqrt(number, precision);
  println!("{}", format!("sqrt of {number} with precision {precision}: {sqrt}"));
}

fn newton_sqrt(number: f64, decimal_precision: f64) -> f64 {
  let shift_factor = 10_f64.powf(decimal_precision);
  let mut previous_guess = number / 2.0;
  let mut new_guess = newton_guess_sqrt(previous_guess, number);

  while ((previous_guess - new_guess)*shift_factor) as i32 != 0 {
    previous_guess = new_guess;
    new_guess = newton_guess_sqrt(previous_guess, number);
  }

  return new_guess;
  // nur "new_guess" ohne strichpunkt würde auch funktionieren
}

fn newton_guess_sqrt(previous_guess:f64, number: f64) -> f64{
  return previous_guess - (previous_guess.powf(2.0) - number) / (2.0*previous_guess);
}