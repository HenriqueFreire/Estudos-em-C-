#include <iostream>

int main(){
  int I = 1;
  int J = 60;

  while (J >= 0){
    std::cout << "I=" << I << " J=" << J << '\n';
    I += 3;
    J -= 5;
  }
  
  return 0;
}