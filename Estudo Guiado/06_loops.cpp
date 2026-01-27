#include <iostream> // Para std::cout, std::cin
#include <string>   // Para std::string

int main() {
    std::cout << "--- Estruturas de Repetição (Loops) ---" << std::endl;

    // --- Exemplo com for loop ---
    std::cout << "\n--- Usando for loop (contagem de 1 a 5) ---" << std::endl;
    for (int i = 1; i <= 5; ++i) {
        std::cout << "Contador for: " << i << std::endl;
    }

    // --- Exemplo com while loop ---
    std::cout << "\n--- Usando while loop (contagem regressiva de 3) ---" << std::endl;
    int contadorWhile = 3;
    while (contadorWhile > 0) {
        std::cout << "Contador while: " << contadorWhile << std::endl;
        contadorWhile--; // Não esqueça de atualizar a condição para evitar loop infinito!
    }

    // --- Exemplo com do-while loop ---
    std::cout << "\n--- Usando do-while loop (pede para digitar 'sair') ---" << std::endl;
    std::string comando;
    do {
        std::cout << "Digite 'sair' para terminar: ";
        std::cin >> comando;
    } while (comando != "sair");
    std::cout << "Você digitou 'sair'. Loop do-while encerrado." << std::endl;

    // --- Exemplo com break ---
    std::cout << "\n--- Usando break (parar loop no 3) ---" << std::endl;
    for (int i = 1; i <= 5; ++i) {
        if (i == 3) {
            std::cout << "Encontrou 3, saindo do loop com break." << std::endl;
            break; // Sai do loop for
        }
        std::cout << "Contador com break: " << i << std::endl;
    }

    // --- Exemplo com continue ---
    std::cout << "\n--- Usando continue (pular o ímpar 3) ---" << std::endl;
    for (int i = 1; i <= 5; ++i) {
        if (i % 2 != 0 && i == 3) { // Se for ímpar E for 3
            std::cout << "Pulando o 3 com continue." << std::endl;
            continue; // Pula para a próxima iteração
        }
        std::cout << "Contador com continue: " << i << std::endl;
    }

    return 0;
}