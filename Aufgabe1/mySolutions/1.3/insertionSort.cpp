#include <iostream> 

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

int main(){
  const int arrayLength = 10;
  int array[arrayLength] = { 3, 5, 10, 7, 3, 22, 1, 8, 2, 17};
  insertion_sort(array, arrayLength);

  for(int i = 0; i < arrayLength; i++){
    std::cout << array[i] << std::endl;
  }

  return 0;
}