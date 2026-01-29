#include <iostream>

int main() {
    // Exemplo com 'break': Interrompe o loop completamente
    std::cout << "Exemplo com 'break' (loop de 1 a 10, para no 5):" << std::endl;
    for (int i = 1; i <= 10; i++) {
        if (i == 6) {
            break; // Sai do loop quando i for 6
        }
        std::cout << i << " ";
    }
    std::cout << std::endl; // Saída: 1 2 3 4 5

    std::cout << "--------------------" << std::endl;

    // Exemplo com 'continue': Pula a iteração atual e vai para a próxima
    std::cout << "Exemplo com 'continue' (loop de 1 a 10, pula o ímpar):" << std::endl;
    for (int i = 1; i <= 10; i++) {
        if (i % 2 != 0) { // Se i for ímpar
            continue; // Pula para a próxima iteração do loop
        }
        std::cout << i << " ";
    }
    std::cout << std::endl; // Saída: 2 4 6 8 10

    std::cout << "--------------------" << std::endl;

    // Exemplo combinado em um while loop
    int contador = 0;
    std::cout << "Exemplo combinado em while loop:" << std::endl;
    while (contador < 10) {
        contador++;
        if (contador == 3) {
            continue; // Pula o 3
        }
        if (contador == 7) {
            break; // Para no 7
        }
        std::cout << contador << " ";
    }
    std::cout << std::endl; // Saída: 1 2 4 5 6

    return 0;
}

/*

   1. `break`:
       * A instrução break é usada para encerrar imediatamente o loop mais interno em que ela está contida.
       * Quando break é encontrado, o controle do programa salta para a instrução que vem imediatamente após o loop.
       * No primeiro exemplo, o for loop deveria ir até 10, mas quando i se torna 6, o break é executado e o loop para, imprimindo apenas até 5.

   2. `continue`:
       * A instrução continue é usada para pular a iteração atual do loop e passar para a próxima iteração.
       * Quando continue é encontrado, o restante do código dentro do bloco do loop para a iteração atual é ignorado, e o loop avança para a próxima avaliação da condição
         (para while/do-while) ou para a etapa de atualização (para for).
       * No segundo exemplo, o for loop itera de 1 a 10. Quando i é um número ímpar (i % 2 != 0), o continue é executado, e o std::cout << i << " "; é ignorado para aquela
         iteração, fazendo com que apenas os números pares sejam impressos.

  Exemplo Combinado:
  O terceiro exemplo mostra como break e continue podem ser usados juntos em um while loop para controlar o fluxo de forma mais complexa. Ele pula o número 3 e para quando
  o contador atinge 7.

*/