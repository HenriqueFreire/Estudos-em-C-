#include <iostream>
#include <iomanip> 

int main() {
  std::ios_base::sync_with_stdio(false); 
  std::cin.tie(nullptr);                 

  int N;
  std::cin >> N; 

  for (int i = 0; i < N; ++i) {
    double valor1, valor2, valor3;
    std::cin >> valor1 >> valor2 >> valor3;

    double mediaPonderada = (valor1 * 2.0 + valor2 * 3.0 + valor3 * 5.0) / 10.0;
    std::cout << std::fixed << std::setprecision(1) << mediaPonderada << '\n';
  }

  return 0;
}