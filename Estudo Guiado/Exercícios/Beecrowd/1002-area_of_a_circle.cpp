#include <iostream>
#include <iomanip>

int main(){
  const double pi = 3.14159;
  double r;

  std::cin >> r;
  std::cout << std::fixed << std::setprecision(4);
  std::cout << "A=" << pi * (r*r) << '\n';

  return 0;
}

/*
  Runtime: 0.000s
  File size: 231 Bytes
*/