export function newton_sqrt(number, decimalPrecision) {
  shiftFactor = Math.pow(10, decimalPrecision)
  previousGuess = number / 2
  newGuess = newtonGuessSqrt(previousGuess, number)

  while (Math.trunc((previousGuess - newGuess) * shiftFactor) != 0) {
    // console.log(previousGuess);
    previousGuess = newGuess
    newGuess = newtonGuessSqrt(previousGuess, number)
  }
  return newGuess
}

function newtonGuessSqrt(previousGuess, number) {
  return previousGuess - (previousGuess * previousGuess - number) / (2 * previousGuess)
}

function insertion_sort(array){
  for(let i = 0; i<array.length; i++){
    let x = array[i]
    let j = i
    while(j > 0 && array[j-1]>x){
      array[j] = array[j-1]
      j--
    }
    array[j]=x
  }
}

module.exports = {newton_sqrt, insertion_sort}