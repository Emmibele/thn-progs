#include <iostream>

void fAmp(int& x){
  x = 3;
}

void fStar(int* x){
  *x = 3;
}

void f(int x){
  x = 3;
}

int main(){
  int yAmp = 2;
  fAmp(yAmp);
  std::cout<<"yAmp: "<<yAmp<<std::endl; // 3

  int yStar = 2;
  fStar(&yStar);
  std::cout<<"yStar: "<<yStar<<std::endl; // 3

  int y = 2;
  f(y);
  std::cout<<"y: "<<y<<std::endl; // 2
  
  return 1;
}
