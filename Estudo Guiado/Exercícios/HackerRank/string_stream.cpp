#include <iostream>
#include <sstream>
#include <vector>

// Esta é a função que o HackerRank pede para completar
std::vector<int> parseInts(const std::string &str) {
  std::stringstream ss(str); // 1. Inicializa o stringstream com a string
  std::vector<int> result;   // 2. Cria o vetor de resultado
  int num;                   // Variável para guardar cada número lido
  char ch;                   // Variável para descartar a vírgula

  // 3. Loop: "enquanto for possível extrair um 'num' de 'ss'..."
  while (ss >> num) {
    // 4a. Adiciona o número lido ao vetor
    result.push_back(num);

    // 4b. Tenta extrair a vírgula para 'ch', movendo o cursor de leitura
    ss >> ch;
  }

  // 5. Retorna o vetor preenchido
  return result;
}

// O código abaixo seria o 'main' do HackerRank para testar sua função
int main() {
  std::string str;
  std::cin >> str;
  std::vector<int> integers = parseInts(str);
  for (int i = 0; i < integers.size(); i++) {
    std::cout << integers[i] << "\n";
  }

  return 0;
}