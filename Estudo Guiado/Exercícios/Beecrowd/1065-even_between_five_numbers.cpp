#include <iostream>

int main(){
  std::ios_base::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int temp;
  int count = 0;

  for (size_t i = 0; i < 5; ++i){
    std::cin >> temp;

    if (temp % 2 == 0){
      ++count;
    }  
  }
  
  std::cout << count << " valores pares\n";
  return 0;
}