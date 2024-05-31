
#include <iostream>

int& foo() {
  int x = 2;
  return x;
}

int bar() {
  int a = 42;
  return a;
}

void baz(){
  int a = 112;
}

int main() {

  int& x = foo();
  int y = bar();
  baz();

  std::cout << x << std::endl;

  return 0;
}
