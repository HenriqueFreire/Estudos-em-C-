#include <iostream> // Para std::cin, std::cout, std::endl
#include <string>   // Para usar std::string (para os nomes dos números)
#include <vector>   // Não estritamente necessário, mas comum em HackerRank

int main() {
    // Otimização de I/O para velocidade, como discutimos
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int a, b;
    std::cin >> a >> b; // Lê os dois inteiros de entrada

    // Vetor de strings para mapear números de 1 a 9 para seus nomes
    // O índice 0 é ignorado para que o índice corresponda ao número
    std::vector<std::string> num_names = {
        "", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"
    };

    // Loop para iterar de 'a' até 'b' (inclusive)
    for (int n = a; n <= b; ++n) {
        if (n >= 1 && n <= 9) {
            // Se o número estiver entre 1 e 9, imprime seu nome
            std::cout << num_names[n] << "\n"; // Usando "\n" para performance
        } else {
            // Se o número for maior que 9
            if (n % 2 == 0) {
                // Se for par
                std::cout << "even\n";
            } else {
                // Se for ímpar
                std::cout << "odd\n";
            }
        }
    }

    return 0;
}
