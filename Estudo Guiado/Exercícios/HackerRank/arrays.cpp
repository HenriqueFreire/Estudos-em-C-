#include <iostream>

int main() {
  int n;
  std::cin >> n;

  int arr[n];

  // Corrigido para i-- para o loop funcionar corretamente
  for (int i = (n - 1); i >= 0; --i) {
    std::cin >> arr[i];
  }

  // Corrigido para imprimir com espaço, sem vírgula
  for (int j = 0; j < n; ++j) {
    std::cout << arr[j] << " ";
  }
  std::cout << "\n"; // Adicionado para pular a linha no final

  return 0;
}
