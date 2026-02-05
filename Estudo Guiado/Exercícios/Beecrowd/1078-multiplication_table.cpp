#include <iostream>

int main(){
  int N;
  std::cin >> N;
  for (size_t i = 1; i <= 10; ++i){
    std::cout << i << " x " << N << " = " << i * N << '\n'; 
  }
  
  return 0;
}