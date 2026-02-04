#include <iostream>
#include <iomanip>
#include <cmath> 

int main() {
  std::ios_base::sync_with_stdio(false);
  std::cin.tie(NULL);

  const double PI = 3.14159;
  double R;

  std::cin >> R;

  double volume = (4.0/3) * PI * std::pow(R, 3);

  std::cout << std::fixed << std::setprecision(3);
  std::cout << "VOLUME = " << volume << '\n';

  return 0;
}