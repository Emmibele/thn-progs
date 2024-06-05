
#include <iostream>

class IntegerCls {
public:
  IntegerCls(int i) {
    i_ = new int(i);
  }

  // DAS NEU UND NICHT TEIL DER ORIG AUFABE
  // Copy constructor, der neues i_ anlegt
  IntegerCls(IntegerCls const& rhs){
    i_ = new int(*(rhs.i_));
  }

  // DAS NEU UND NICHT TEIL DER ORIG AUFABE
  // create Kopie mit neuem i_ und nicht mit "alter" Referenz
  // vgl. Beispiel in Note.xopp 
  IntegerCls& operator=(IntegerCls const& rhs){
    if(this == &rhs){
      return *this;
    }
    delete i_;
    i_ = new int(*(rhs.i_));
    return *this;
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
