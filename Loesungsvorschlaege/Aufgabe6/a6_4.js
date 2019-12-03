
function* oddNums(a, b) {
  let start = a;
  let end = b;
  while (start !== end) {
    if (start % 2)
      yield start;
    start++;
  }
}

for (const val of oddNums(1,10)) {
  console.log(val);
}
