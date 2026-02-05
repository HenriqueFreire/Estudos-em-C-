#include <iostream>
#include <iomanip>

int main(){
  int h;
  int v;

  std::cin >> h >> v;
  double c = (v * h) / 12.0;
  std::cout << std::fixed << std::setprecision(3) << c << '\n';

  return 0;
}