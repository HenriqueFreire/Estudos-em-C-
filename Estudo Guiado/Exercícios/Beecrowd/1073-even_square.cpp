#include <iostream>

int main(){
  std::ios_base::sync_with_stdio(false); 
  std::cin.tie(nullptr);                 

  int N; 
  std::cin >> N;

  for (int i = 2; i <= N; i += 2){
    long long square = static_cast<long long>(i) * i; 
    
    std::cout << i << "^2 = " << square << '\n';
  }

  return 0;
}