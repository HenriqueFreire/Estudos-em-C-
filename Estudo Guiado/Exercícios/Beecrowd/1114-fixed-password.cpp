#include <iostream>

int main(){
  int entry;
  int password = 2002;
  
  while(true){
    std::cin >> entry;
    
    if (entry == password){
      std::cout << "Acesso Permitido\n";
      break;
    } 
      std::cout << "Senha Invalida\n";
  }

  return 0;
}