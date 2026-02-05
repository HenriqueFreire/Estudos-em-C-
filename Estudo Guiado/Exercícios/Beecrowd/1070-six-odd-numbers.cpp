#include <iostream>

int main(){
  int v;
  std::cin >> v;

  if (v % 2 == 0){
    ++v;
  }

  for(int i = 0; i < 6; ++i){
    std::cout << v << '\n';
    v += 2;
  }

  return 0;
}