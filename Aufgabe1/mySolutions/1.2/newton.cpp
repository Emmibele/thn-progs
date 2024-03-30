#include <iostream> 
#include <cmath>

double newtonGuessSqrt(double previousGuess, double number){
  return previousGuess - (pow(previousGuess, 2) - number) / (2 * previousGuess);
}

double newton_sqrt(double number, int decimalPrecision) {
  int ShiftFactor = pow(10,decimalPrecision);
  double previousGuess = number / 2;
  double newGuess = newtonGuessSqrt(previousGuess, number);

  while((int)((previousGuess - newGuess)*ShiftFactor) != 0){
    // std::cout << previousGuess << std::endl;
    previousGuess = newGuess;
    newGuess = newtonGuessSqrt(previousGuess, number);
  }

  return newGuess;
}

int main(){

  // no input validation, but that who has time to deal with that
  double number;
  int precision;
  std::cout << "Input Number:" << std::endl;
  std::cin >> number;
  std::cout << "Input decimal precision points:" << std::endl;
  std::cin >> precision;

  double sqrt = newton_sqrt(number, precision);

  std::cout << "sqrt of " << number << " with precision " << precision << "\n";
  std::cout << sqrt << "\n";

  return 0;
}
