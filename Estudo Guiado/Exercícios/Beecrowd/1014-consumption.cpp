#include <iostream>
#include <iomanip>

int main(){
  int k;
  double l;

  std::cin >> k >> l;
  std::cout << std::fixed << std::setprecision(3) << k / l << " km/l\n";

  return 0;
}