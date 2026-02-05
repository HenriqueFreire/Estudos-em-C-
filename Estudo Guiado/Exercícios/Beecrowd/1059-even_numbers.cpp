#include <iostream>

int main(){
  for(size_t i = 1; i <= 100; ++i){
    if(i % 2 == 0){
      std::cout << i << '\n';
    }
  }

  return 0;
}