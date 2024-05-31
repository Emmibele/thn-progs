//
//  main.cpp
//  rvalue_stuff
//
//  Created by Matthias Tessmann on 10.11.15.
//  Copyright © 2015 Matthias Tessmann. All rights reserved.
//

#include <iostream>

class Foo {
public:
  Foo() { std::cerr << "  foo ctor" << std::endl; }

  Foo(Foo const& rhs)            { std::cerr << "  foo copy ctor" << std::endl; }
  Foo(Foo&& rhs)                 { std::cerr << "  foo rvalue ctor" << std::endl; }
  Foo& operator=(Foo const& rhs) { std::cerr << "  foo copy =" << std::endl; return *this; }
  Foo& operator=(Foo&& rhs)      { std::cerr << "  foo rvalue =" << std::endl; return *this; }

};

Foo fn() {
  return Foo();
}

Foo fn2(Foo f) {
  std::cerr << "begin fn2" << std::endl;
  return f;
}

int main(int argc, const char * argv[]) {
  std::cerr << "Foo a;" << std::endl;
  Foo a;
  std::cerr << "Foo b;" << std::endl;
  Foo b;
  std::cerr << "Foo c = a;" << std::endl;
  Foo c = a;
  std::cerr << "Foo d(a);" << std::endl;
  Foo d(a);
  std::cerr << "Foo e{b};" << std::endl;
  Foo e{b};

  std::cerr << "a = b;" << std::endl;
  a = b;
  std::cerr << "a = fn();" << std::endl;
  a = fn();
  std::cerr << "b = fn2(Foo());" << std::endl;
  b = fn2(Foo());

  return 0;
}
