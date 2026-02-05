#include <iostream>
#include <iomanip> 

int main(){
  std::ios_base::sync_with_stdio(false);
  std::cin.tie(nullptr);

  double temp; 
  int count = 0;

  for(size_t i = 0; i < 6; ++i){
    std::cin >> temp;
    if(temp > 0){
      ++count;
    }
  }

  std::cout << count << " valores positivos\n";

  return 0; 
}