#include <iostream>
#include "implementation.h"

void printArr(int *array, int arrayLength){
  for(int i = 0; i < arrayLength; i++){
    std::cout << array[i] << std::endl;
  }
}

int main() {
  
  double number;
  int precision;
  std::cout << ">>SQRT<<" << std::endl;
  std::cout << "Input Number:" << std::endl;
  std::cin >> number;
  std::cout << "Input decimal precision points:" << std::endl;
  std::cin >> precision;

  std::cout << "sqrt of " << number << " with precision " << precision << ": " << newton_sqrt(number, precision) << "\n";

  std::cout << "\n\n>>SORT<<\n";
  const int arrayLength = 10;
  int array[arrayLength] = { 3, 5, 10, 7, 3, 22, 1, 8, 2, 17};
  
  std::cout << "sorting following numbers:\n";
  printArr(array, arrayLength);
  std::cout << "to:\n";
  insertion_sort(array, arrayLength);
  printArr(array, arrayLength);


  return 1;
}