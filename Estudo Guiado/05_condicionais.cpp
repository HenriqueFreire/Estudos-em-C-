#include <iostream> // Para std::cout, std::cin
#include <string>   // Para std::string

int main() {
    int numero;
    std::cout << "--- Estruturas Condicionais ---" << std::endl;
    std::cout << "Digite um número inteiro: ";
    std::cin >> numero;

    // --- Exemplo com if, else if, else ---
    std::cout << "\n--- Usando if, else if, else ---" << std::endl;
    if (numero > 0) {
        std::cout << "O número " << numero << " é positivo." << std::endl;
    } else if (numero < 0) {
        std::cout << "O número " << numero << " é negativo." << std::endl;
    } else {
        std::cout << "O número " << numero << " é zero." << std::endl;
    }

    // --- Exemplo com Operador Ternário ---
    std::cout << "\n--- Usando Operador Ternário ---" << std::endl;
    std::string parOuImpar = (numero % 2 == 0) ? "par" : "ímpar";
    std::cout << "O número " << numero << " é " << parOuImpar << "." << std::endl;

    // --- Exemplo com switch ---
    std::cout << "\n--- Usando switch ---" << std::endl;
    int opcao;
    std::cout << "Escolha uma opção (1, 2 ou 3): ";
    std::cin >> opcao;

    switch (opcao) {
        case 1:
            std::cout << "Você escolheu a Opção 1." << std::endl;
            break; // Sai do switch
        case 2:
            std::cout << "Você escolheu a Opção 2." << std::endl;
            break;
        case 3:
            std::cout << "Você escolheu a Opção 3." << std::endl;
            break;
        default: // Se 'opcao' não for 1, 2 ou 3
            std::cout << "Opção inválida. Por favor, escolha 1, 2 ou 3." << std::endl;
            break;
    }

    return 0;
}