#include <iostream>

int main() {
    // Exemplo 1: Contagem simples de 0 a 4
    std::cout << "Contagem de 0 a 4:" << std::endl;
    for (int i = 0; i < 5; i++) {
        std::cout << i << " ";
    }
    std::cout << std::endl;

    // Exemplo 2: Contagem regressiva de 5 a 1
    std::cout << "Contagem regressiva de 5 a 1:" << std::endl;
    for (int i = 5; i > 0; i--) {
        std::cout << i << " ";
    }
    std::cout << std::endl;

    // Exemplo 3: Iterando sobre um array (C-style)
    std::cout << "Elementos de um array:" << std::endl;
    int numeros[] = {10, 20, 30, 40, 50};
    for (int i = 0; i < 5; i++) {
        std::cout << numeros[i] << " ";
    }
    std::cout << std::endl;

    // Exemplo 4: Loop for-each (range-based for loop) - C++11 ou superior
    // Mais moderno e legível para iterar sobre coleções
    std::cout << "Elementos de um array (for-each):" << std::endl;
    for (int num : numeros) {
        std::cout << num << " ";
    }
    std::cout << std::endl;

    return 0;
}

/*

   1. `inicialização`: É executada apenas uma vez no início do loop. Geralmente, é onde você declara e inicializa uma variável de controle (ex: int i = 0;).
   2. `condição`: É avaliada antes de cada iteração. Se a condição for verdadeira (true), o bloco de código é executado. Se for falsa (false), o loop termina. (ex: i < 5;).
   3. `atualização`: É executada após cada iteração do bloco de código. Geralmente, é onde a variável de controle é modificada (ex: i++ ou i--).


  Exemplos:


   * Exemplo 1: Um loop simples que imprime números de 0 a 4.
   * Exemplo 2: Um loop que faz uma contagem regressiva de 5 a 1.
   * Exemplo 3: Mostra como usar um for loop tradicional para acessar elementos de um array.
   * Exemplo 4 (Range-based for loop): Introduzido no C++11, é uma forma mais simples e segura de iterar sobre todos os elementos de uma coleção (como arrays ou std::vector).
     Para cada num no numeros, o código dentro do loop é executado.

*/