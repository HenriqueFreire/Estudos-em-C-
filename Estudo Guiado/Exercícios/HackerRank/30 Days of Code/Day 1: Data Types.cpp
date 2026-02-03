#include <iostream>
#include <string>
#include <iomanip>

int main(){
  int i = 4;
  double d = 4.0;
  std::string s = "HackerRank ";

  int a;
  double b;
  std::string c;

  std::cin >> a;
  std::cin >> b;
  std::cin >> std::ws; 
  std::getline(std::cin, c);

  std::cout << i + a << '\n';
  std::cout << std::fixed << std::setprecision(1) <<  d + b << '\n';
  std::cout << s + c << '\n';

  return 0;
}