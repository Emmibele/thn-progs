fn main(){
  let mut array: [i32; 10] = [3, 5, 10, 7, 3, 22, 1, 8, 2, 17];
  insertion_sort(&mut array);

  for i in 0 .. array.len(){
    println!("{}", array[i]);
  }
}

fn insertion_sort(array: &mut [i32]){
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