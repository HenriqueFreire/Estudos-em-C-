#include <iostream>
#include <vector>

int main() {
  // Leitura inicial de n e q
  int n, q;
  std::cin >> n >> q;

  std::vector<std::vector<int>> arrayDearrays;

  // --- FASE 1: PREENCHER A ESTRUTURA ---
  for (int i = 0; i < n; ++i) {
    int k;
    std::cin >> k;
    std::vector<int> temp_array;
    for (int j = 0; j < k; ++j) {
      int value;
      std::cin >> value;
      temp_array.push_back(value);
    }
    arrayDearrays.push_back(temp_array);
  }

  // --- FASE 2: RESPONDER ÀS CONSULTAS ---
  // Loop 'q' vezes para cada consulta
  for (int i = 0; i < q; ++i) {
    int coord_i, coord_j;
    // Leia as "coordenadas" da busca
    std::cin >> coord_i >> coord_j;

    // Acesse e imprima o elemento no local especificado
    std::cout << arrayDearrays[coord_i][coord_j] << "\n";
  }

  return 0;
}