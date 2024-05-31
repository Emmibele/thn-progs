
#include <iostream>

class IntegerCls {
public:
  IntegerCls(int i) {
    i_ = new int(i);
  }
  ~IntegerCls() {
    delete i_;
  }

  int get_integer() const { return *i_; }

private:
  int *i_;
};

auto getAdder(int x) {
  IntegerCls i(x);
  return [i] (int y) { return i.get_integer() + y; };
}

int main() {

  int x = 2;
  auto f = getAdder(2);

  std::cout << f(x) << std::endl;

  return 0;
}
