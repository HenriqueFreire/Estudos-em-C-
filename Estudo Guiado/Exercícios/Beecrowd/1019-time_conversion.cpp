#include <iostream>

int main(){
  int N;
  
  std::cin >> N;

  int h = N / 3600;
  int rsdh = N % 3600;
  int m = rsdh / 60;
  int s = rsdh % 60;

  std::cout << h << ":" << m << ":" << s << '\n';

  return 0;
}