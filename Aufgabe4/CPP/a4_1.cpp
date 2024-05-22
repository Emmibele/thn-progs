#include <iostream> 
#include <functional>
#include <array>


int main(){
  std::array<std::function<void()>, 10> arr;

  for(int i = 0; i<10; i++){
    int j = 0;

    // wie originale JS Implementierung
    arr[i] = [&j]() -> void {j++; std::cout<<j<<std::endl;};
    
    // arr[i] = [j]() mutable -> void {j++; std::cout<<j<<std::endl;};
  }

  for(int i = 0; i<10; i++){
    arr[i]();
  }
  return 0;
}


