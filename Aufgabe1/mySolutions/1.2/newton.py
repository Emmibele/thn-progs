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


number = float(input("Input Number:"))
precision = int(input("decimal precision points:"))

sqrt = newton_sqrt(number,precision)

text = "sqrt of {} with precision {}: {}"
print(text.format(number, precision, sqrt))
