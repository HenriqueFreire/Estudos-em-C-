#include <iostream>

int main(){
  int t; // Variável para o número de casos de teste
  std::cin >> t; // Lê o número de casos de teste

  while (t--) { // Loop que executa 't' vezes
    int l1, l2, l3, l4;
    std::cin >> l1 >> l2 >> l3 >> l4; // Lê os 4 comprimentos para CADA caso de teste

    if (l1 == l2 && l2 == l3 && l3 == l4){
      std::cout << "YES\n";
    }else{
      std::cout << "NO\n";
    }
  } // Fim do loop while

  return 0;
}