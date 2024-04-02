pub fn newton_sqrt(number: f64, decimal_precision: f64) -> f64 {
  let shift_factor = 10_f64.powf(decimal_precision);
  let mut previous_guess = number / 2.0;
  let mut new_guess = newton_guess_sqrt(previous_guess, number);

  while ((previous_guess - new_guess)*shift_factor) as i32 != 0 {
    previous_guess = new_guess;
    new_guess = newton_guess_sqrt(previous_guess, number);
  }

  return new_guess;
}

fn newton_guess_sqrt(previous_guess:f64, number: f64) -> f64{
  return previous_guess - (previous_guess.powf(2.0) - number) / (2.0*previous_guess);
}

pub fn insertion_sort(array: &mut [i32]){
  for i in 1..array.len(){
    let x = array[i];
    let mut j = i;
    while j > 0 && array[j-1]>x{
      array[j] = array[j-1];
      j -= 1;
    }
    array[j] = x; 
  }
}