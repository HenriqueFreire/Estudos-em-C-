#include <iostream>
#include <vector>
#include <algorithm> // Para std::min
#include <limits>    // Para std::numeric_limits

class Solution {
public:
    /**
     * @brief Calcula o custo mínimo para dividir o array em três sub-arrays contíguos.
     * 
     * O custo de um sub-array é o seu primeiro elemento. O custo total é a soma dos custos
     * dos três sub-arrays.
     * 
     * O primeiro sub-array deve começar no índice 0, então seu custo é sempre nums[0].
     * Precisamos encontrar os índices de início para o segundo e terceiro sub-arrays, que chamaremos de `i` e `j`.
     * 
     * Restrições para os índices de início:
     * - O segundo sub-array deve começar depois do primeiro: 1 <= i < n
     * - O terceiro sub-array deve começar depois do segundo: i < j < n
     * - Cada sub-array deve ter pelo menos um elemento, o que implica que os loops irão até n-2 e n-1.
     * 
     * O custo total para um dado par (i, j) é: nums[0] + nums[i] + nums[j].
     * 
     * Esta solução itera por todos os pares válidos de `i` e `j` para encontrar a
     * combinação que minimiza o custo total. Com n <= 50, uma abordagem O(n^2) é suficientemente eficiente.
     * 
     * @param nums O array de entrada de inteiros.
     * @return A soma mínima possível dos custos dos três sub-arrays.
     */
    int minimumCost(std::vector<int>& nums) {
        const int n = nums.size();
        // O custo do primeiro sub-array é sempre o seu primeiro elemento.
        int cost1 = nums[0];
        
        // Inicializa o custo mínimo do segundo e terceiro sub-arrays com um valor muito grande.
        int min_cost_of_2_and_3 = std::numeric_limits<int>::max();

        // `i` é o índice de início do segundo sub-array.
        // Ele pode variar do índice 1 até n-2 para deixar espaço para o terceiro sub-array.
        for (int i = 1; i < n - 1; ++i) {
            // `j` é o índice de início do terceiro sub-array.
            // Ele deve começar depois de `i`, então varia de i+1 até n-1.
            for (int j = i + 1; j < n; ++j) {
                // Calcula o custo combinado do segundo e terceiro sub-arrays para este par (i, j).
                int current_cost_2_and_3 = nums[i] + nums[j];
                // Atualiza o custo mínimo encontrado até agora.
                min_cost_of_2_and_3 = std::min(min_cost_of_2_and_3, current_cost_2_and_3);
            }
        }

        // O custo total mínimo é o custo fixo do primeiro sub-array mais o
        // custo mínimo possível dos outros dois.
        return cost1 + min_cost_of_2_and_3;
    }
};

// Função principal para testar a solução com os exemplos fornecidos.
int main() {
    Solution sol;

    // Exemplo 1
    std::vector<int> nums1 = {1, 2, 3, 12};
    std::cout <<