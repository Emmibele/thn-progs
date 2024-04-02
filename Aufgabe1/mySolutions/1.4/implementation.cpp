#include "implementation.h"
#include <cmath>

#pragma region sqrt
double newtonGuessSqrt(double previousGuess, double number){
  return previousGuess - (pow(previousGuess, 2) - number) / (2 * previousGuess);
}

double newton_sqrt(double number, int decimalPrecision) {
  int ShiftFactor = pow(10,decimalPrecision);
  double previousGuess = number / 2;
  double newGuess = newtonGuessSqrt(previousGuess, number);

  while((int)((previousGuess - newGuess)*ShiftFactor) != 0){
    previousGuess = newGuess;
    newGuess = newtonGuessSqrt(previousGuess, number);
  }

  return newGuess;
}
#pragma endregion sqrt

#pragma region ISort
void insertion_sort(int *array, int arrayLength){
  for (int i = 1; i<arrayLength; i++){
    int x = array[i];
    int j = i;
    while(j > 0 && array[j-1] > x){
      array[j] = array[j-1];
      j = j - 1;
    }
    array[j] = x;
  }
}
#pragma endregion ISort