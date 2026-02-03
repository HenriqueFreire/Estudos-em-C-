#include <iostream>
#include <vector>

class Solution {
public:
  bool isTrionic(std::vector<int>& nums) {
    int n = nums.size();

    // Condição inicial: n deve ser pelo menos 4 para que 0 < p < q < n-1 seja possível
    if (n < 4) { // Para n=3, p e q não podem satisfazer 0 < p < q < n-1
      return false;
    }

    // Loop para o índice p
    // p vai de 1 (0 < p) até n-3 (para garantir que q possa ser p+1 e q < n-1)
    for (int p = 1; p <= n - 3; ++p) {
      // Loop para o índice q
      // q vai de p+1 (p < q) até n-2 (para garantir que q < n-1)
      for (int q = p + 1; q <= n - 2; ++q) {
        // --- LÓGICA PARA VERIFICAR OS 3 SEGMENTOS ---
        bool segment1_ok = true;
        // 1. nums[0...p] é estritamente crescente?
        for (int i = 0; i < p; ++i) { // Loop de 0 até p-1
          if (nums[i] >= nums[i + 1]) { // Se não for estritamente crescente
            segment1_ok = false;
            break; // Não precisa verificar o resto do segmento
          }
        }
        if (!segment1_ok) continue; // Se falhou, este par (p,q) não serve. Tente o próximo.

        bool segment2_ok = true;
        // 2. nums[p...q] é estritamente decrescente?
        for (int i = p; i < q; ++i) { // Loop de p até q-1
          if (nums[i] <= nums[i + 1]) { // Se não for estritamente decrescente
            segment2_ok = false;
            break; // Não precisa verificar o resto do segmento
          }
        }
        if (!segment2_ok) continue; // Se falhou, este par (p,q) não serve. Tente o próximo.

        bool segment3_ok = true;
        // 3. nums[q...n-1] é estritamente crescente?
        for (int i = q; i < n - 1; ++i) { // Loop de q até n-2
          if (nums[i] >= nums[i + 1]) { // Se não for estritamente crescente
            segment3_ok = false;
            break; // Não precisa verificar o resto do segmento
          }
        }

        // Se todas as 3 condições forem verdadeiras para este (p, q),
        // então o array é trionic.
        if (segment1_ok && segment2_ok && segment3_ok) {
          return true; // Encontramos um par (p,q) válido!
        }
      }
    }

    // Se nenhum par (p, q) satisfizer as condições após testar todas as combinações,
    // o array não é trionic.
    return false;
  }
};
