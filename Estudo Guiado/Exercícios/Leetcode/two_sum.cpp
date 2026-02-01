/*
 * PROBLEMA: Two Sum (LeetCode)
 *
 * Dificuldade: Fácil
 *
 * Descrição:
 * Dado um array de inteiros `nums` e um inteiro `target`, retorne os índices de dois números
 * tais que a soma deles seja igual a `target`.
 *
 * Você pode assumir que cada entrada terá exatamente uma solução e não pode usar o mesmo
 * elemento duas vezes. A ordem da resposta não importa.
 *
 * Exemplo:
 * Input: nums = [2, 7, 11, 15], target = 9
 * Output: [0, 1] (Porque nums[0] + nums[1] == 9)
 *
 *
 * SOLUÇÃO:
 *
 * A abordagem implementada aqui usa um `std::unordered_map` (hash map) para alcançar
 * uma complexidade de tempo de O(n), o que é mais eficiente que a abordagem de força bruta O(n²).
 *
 * Lógica:
 * 1. Inicializamos um `std::unordered_map` chamado `num_map` para armazenar os números
 *    que já encontramos e seus respectivos índices. A chave do mapa será o número e o
 *    valor será seu índice no array.
 *
 * 2. Iteramos pelo array `nums` uma única vez, do início ao fim.
 *
 * 3. Em cada iteração `i`, com o número `current_num = nums[i]`:
 *    a. Calculamos o `complement`, que é o valor que precisamos encontrar para somar
 *       com `current_num` e obter o `target`. A fórmula é: `complement = target - current_num`.
 *
 *    b. Verificamos se o `complement` já existe como uma chave no nosso `num_map`.
 *       - Se `num_map.find(complement)` for diferente de `num_map.end()`, significa que
 *         o complemento foi encontrado em uma iteração anterior.
 *       - Nesse caso, encontramos a solução. Retornamos um vetor com o índice do
 *         complemento (que está armazenado em `num_map[complement]`) e o índice do
 *         número atual (`i`).
 *
 *    c. Se o `complement` não for encontrado no mapa, significa que ainda não passamos
 *       pelo número que forma o par. Então, adicionamos o número atual e seu índice
 *       ao mapa: `num_map[current_num] = i`. Isso prepara o mapa para futuras iterações.
 *
 * Essa técnica garante que cada número seja processado apenas uma vez, resultando em uma
 * solução linear e eficiente.
 */
#include <iostream>
#include <vector>
#include <unordered_map>

class Solution {
public:
    // A função recebe um vetor de inteiros e um alvo, e retorna os índices dos dois números que somam o alvo.
    std::vector<int> twoSum(std::vector<int>& nums, int target) {
        // Usamos um hash map para armazenar os números que já vimos e seus índices.
        // A chave é o número, e o valor é o seu índice.
        // Isso permite buscas em tempo O(1) em média.
        std::unordered_map<int, int> num_map;

        // Iteramos pelo vetor `nums` usando um loop for.
        for (int i = 0; i < nums.size(); ++i) {
            int current_num = nums[i];
            // Para cada número, calculamos o "complemento" necessário para atingir o alvo.
            int complement = target - current_num;

            // Verificamos se o complemento já existe no nosso mapa.
            // O método .find() retorna um iterador para o elemento se ele for encontrado.
            // Se não for encontrado, retorna um iterador para .end().
            if (num_map.find(complement) != num_map.end()) {
                // Se encontramos o complemento no mapa, achamos nosso par.
                // Retornamos o índice do complemento (armazenado no mapa) e o índice do número atual.
                return {num_map[complement], i};
            }

            // Se o complemento não for encontrado, adicionamos o número atual e seu índice ao mapa.
            // Fazemos isso *depois* da verificação para não usar o mesmo elemento duas vezes.
            num_map[current_num] = i;
        }

        // A descrição do problema garante que exatamente uma solução existe,
        // então o código sempre retornará de dentro do loop.
        // Este `return` vazio é para satisfazer o compilador, que exige que todas
        // as branches de uma função que retorna valor tenham um `return`.
        return {};
    }
};

// Função auxiliar para imprimir um vetor de forma legível.
void printVector(const std::vector<int>& vec) {
    if (vec.empty()) {
        std::cout << "[]\n";
        return;
    }
    std::cout << "[" << vec[0];
    for (size_t i = 1; i < vec.size(); ++i) {
        std::cout << "," << vec[i];
    }
    std::cout << "]\n";
}

// A função main serve como ponto de entrada e para testar a solução.
int main() {
    Solution sol;

    // Exemplo 1
    std::vector<int> nums1 = {2, 7, 11, 15};
    int target1 = 9;
    std::vector<int> result1 = sol.twoSum(nums1, target1);
    std::cout << "Example 1:\n";
    std::cout << "Input: nums = [2,7,11,15], target = 9\n";
    std::cout << "Output: ";
    printVector(result1); // Saída esperada: [0,1]
    std::cout << "\n";

    // Exemplo 2
    std::vector<int> nums2 = {3, 2, 4};
    int target2 = 6;
    std::vector<int> result2 = sol.twoSum(nums2, target2);
    std::cout << "Example 2:\n";
    std::cout << "Input: nums = [3,2,4], target = 6\n";
    std::cout << "Output: ";
    printVector(result2); // Saída esperada: [1,2]
    std::cout << "\n";

    // Exemplo 3
    std::vector<int> nums3 = {3, 3};
    int target3 = 6;
    std::vector<int> result3 = sol.twoSum(nums3, target3);
    std::cout << "Example 3:\n";
    std::cout << "Input: nums = [3,3], target = 6\n";
    std::cout << "Output: ";
    printVector(result3); // Saída esperada: [0,1]

    return 0;
}