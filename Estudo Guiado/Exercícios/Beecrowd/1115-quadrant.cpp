#include <iostream>

int main(){
  int x, y;
  
  while(true){
    std::cin >> x >> y;
    
    if (x == 0 || y == 0){
      break;
    } else if (x > 0 && y > 0){
      std::cout << "primeiro\n"; 
    } else if (x < 0 && y > 0){
      std::cout << "segundo\n";
    }else if (x < 0 && y < 0){
      std::cout << "terceiro\n";
    }else{
      std::cout << "quarto\n";
    }   
  }

  return 0;
}