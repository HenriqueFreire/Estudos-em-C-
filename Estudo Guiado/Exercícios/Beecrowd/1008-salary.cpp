#include <iostream>
#include <iomanip>

int main(){
  int n, w;
  float s;

  std::cin >> n >> w >> s;
  std::cout << "NUMBER = " << n << '\n';
  std::cout << std::fixed << std::setprecision(2);
  std::cout << "SALARY = U$ " << s * w << '\n';
  
  return 0;
}