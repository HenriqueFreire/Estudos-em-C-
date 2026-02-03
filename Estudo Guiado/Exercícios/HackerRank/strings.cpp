#include <iostream>
#include <string>
#include <utility> // Para std::swap

// Parâmetros passados por referência constante (&) para evitar cópias
// desnecessárias
void imprimeTamanhos(const std::string &a, const std::string &b) {
  std::cout << a.size() << " " << b.size() << '\n';
}

int main() {
  std::string texto1, texto2;

  // Podemos ler os dois valores de uma vez
  std::cin >> texto1 >> texto2;

  imprimeTamanhos(texto1, texto2);
  std::cout << texto1 + texto2 << '\n';

  // Usando std::swap para trocar os caracteres de forma clara e idiomática
  std::swap(texto1[0], texto2[0]);

  // Correção: Imprimir as strings modificadas, não os tamanhos
  std::cout << texto1 << " " << texto2 << '\n';

  return 0;
}
