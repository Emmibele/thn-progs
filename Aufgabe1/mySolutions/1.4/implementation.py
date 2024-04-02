def newton_sqrt(number, decimalPrecision):
  shiftFactor = 10**decimalPrecision
  previousGuess = number / 2
  newGuess = newtonGuessSqrt(previousGuess, number)

  while(int((previousGuess - newGuess)*shiftFactor) != 0):
    # print(previousGuess)
    previousGuess = newGuess
    newGuess = newtonGuessSqrt(previousGuess, number)

  return newGuess

def newtonGuessSqrt(previousGuess, number):
  return previousGuess - (previousGuess**2 - number) / (2*previousGuess)

def insertion_sort(array):
  # arr = array
  for i in range(1, len(array)):
    x = array[i]
    j = i
    while (j>0 and array[j-1]>x):
      array[j] = array[j-1]
      j -= 1
    array[j] = x