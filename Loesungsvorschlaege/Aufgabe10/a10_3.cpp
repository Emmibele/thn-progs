
#include <iostream>
#include <cmath>
#include <string>

struct Optional {
  bool isValue;
  double value;
  std::string error;
};

Optional sqrt_newton(double x) {
  Optional result;

  if (x < 0) {
    result.isValue = false;
    result.error = "Error";
    return result;
  }

  const double       EPSILON  = 0.000001;
  const unsigned int MAX_ITER = 10000;

  unsigned int iter = 0;
  double       y    = 1.0;

  while (::fabs(y*y - x) > EPSILON && iter < MAX_ITER) {
    y = 0.5*(y + x/y);
    ++iter;
  }

  result.isValue = true;
  result.value = y;

  return result;
}

int main() {

  double x = 0.0;
  std::cout << "Bitte geben Sie eine Zahl ein: ";
  std::cin >> x;

  Optional r = sqrt_newton(x);

  //if (r.isValue)
    std::cout << "Die Wurzel aus " << x << " ist " << r.value << std::endl;
  //else // The compiler cannot prevent using r.value here!
  //  std::cout << "Error: " << r.error << std::endl;

  return 0;
}
