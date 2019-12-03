
struct OddNum {
  start: usize,
  end: usize,
  curr: usize
}

impl OddNum {
  fn new(a: usize, b: usize) -> OddNum {
    OddNum { start: a, end: b, curr: a }
  }
}

impl Iterator for OddNum {
  type Item = usize;

  fn next(&mut self) -> Option<Self::Item> {
    self.start = self.curr;

    while self.start % 2 != 1 {
      self.start += 1;
    }
    self.curr = self.start + 1;

    if self.start <= self.end {
      Some(self.start)
    } else {
      None
    }
  }
}

fn main() {

  let on = OddNum::new(1,10);

  for v in on {
    println!("{}", v);
  }

}
