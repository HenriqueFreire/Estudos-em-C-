#include <iostream>
#include <vector>
#include <algorithm> // Incluído para std::max, mas a lógica manual também funciona

// Função auxiliar para encontrar o maior número em um vetor
// (Isso não é o que o HackerRank pede para o problema "Functions",
// mas mantém a sua lógica de usar um vetor)
int find_max_in_vector(const std::vector<int>& arr) {
    if (arr.empty()) {
        // Se o vetor estiver vazio, não há maior número.
        // Para este problema, esperamos 4 números, então não deve ser vazio.
        return 0; // Ou lançar uma exceção, dependendo do tratamento de erro desejado.
    }

    int high_num = arr[0]; // Inicializa com o primeiro elemento
    for (size_t i = 1; i < arr.size(); ++i) { // Começa do segundo elemento
        if (high_num < arr[i]) {
            high_num = arr[i];
        }
    }
    return high_num;
}

int main() {
    // Otimização de I/O
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::vector<int> nums; // Declara o vetor
    int temp_val; // Variável temporária para ler cada valor

    // Correção: Ler os 4 inteiros corretamente para o vetor
    // O problema "Functions" espera 4 inteiros.
    for (int i = 0; i < 4; ++i) {
        std::cin >> temp_val; // Lê um inteiro
        nums.push_back(temp_val); // Adiciona ao vetor
    }

    // Agora que o vetor está preenchido, chamamos a função para encontrar o maior
    int ans = find_max_in_vector(nums);

    std::cout << ans << '\n'; // Imprime o maior número

    return 0;
}