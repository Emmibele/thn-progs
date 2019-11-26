#include <vector>
#include <algorithm>
#include <numeric>
#include <iostream>

double add(double e1, double e2) {
  return e1 + e2;
}

class Incr {
public:
  Incr(int i) : i_(i) {}

  double operator()(double e) {
    return 1.0 / i_++;
  }

private:
  int i_;
};

int main() {
  const int N = 2;

  std::vector<double> v(N);
  int i = 1;

  std::transform(v.begin(), v.end(), v.begin(), Incr(i));

  double s = std::accumulate(v.begin(), v.end(), 0.0, add);

  std::cout <<  s  <<  std::endl;

  return 0;
}
