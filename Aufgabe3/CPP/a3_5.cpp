#include <iostream>


namespace A {
  struct X {};
  struct Y {};
  void f(int i) {};
  void g(X x) {};
}

namespace B {
  void f(int i) {
    f(i);         // -> Welches f() wird aufgerufen? -> void f() in B
  }

  void g(A::X x) {
    g(x);        
    // -> Welches g() wird aufgerufen? 
    // -> keines, da zweideutig. 
    // Namensräume verschmelzen aufgrund von Parameter -> kann in beide schauen
  }

  void h(A::Y y) {
    std::cout << "BBBBBBBB" << std::endl;
  
    h(y);        // -> Welches h() wird aufgerufen? -> void h() in B (gibt kein anderes h)
  }
}

int main() {
  // Hier könnte Ihr Code stehen...
  return 0;
}
