#include <iostream>

int main() {
    int contador = 5;

    // Operador de incremento (prefixado)
    // Primeiro incrementa, depois usa o valor
    std::cout << "Valor original do contador: " << contador << std::endl; // 5
    std::cout << "Incremento prefixado (++contador): " << ++contador << std::endl; // 6
    std::cout << "Valor do contador depois do prefixado: " << contador << std::endl; // 6

    std::cout << "--------------------" << std::endl;

    // Operador de incremento (posfixado)
    // Primeiro usa o valor, depois incrementa
    int outroContador = 10;
    std::cout << "Valor original de outroContador: " << outroContador << std::endl; // 10
    std::cout << "Incremento posfixado (outroContador++): " << outroContador++ << std::endl; // 10
    std::cout << "Valor de outroContador depois do posfixado: " << outroContador << std::endl; // 11

    std::cout << "--------------------" << std::endl;

    // Operador de decremento (prefixado)
    int valor = 8;
    std::cout << "Valor original de valor: " << valor << std::endl; // 8
    std::cout << "Decremento prefixado (--valor): " << --valor << std::endl; // 7
    std::cout << "Valor de valor depois do prefixado: " << valor << std::endl; // 7

    std::cout << "--------------------" << std::endl;

    // Operador de decremento (posfixado)
    int outroValor = 3;
    std::cout << "Valor original de outroValor: " << outroValor << std::endl; // 3
    std::cout << "Decremento posfixado (outroValor--): " << outroValor-- << std::endl; // 3
    std::cout << "Valor de outroValor depois do posfixado: " << outroValor << std::endl; // 2

    return 0;
}

/*

Os operadores de incremento (++) e decremento (--) são usados para aumentar ou diminuir o valor de uma variável em uma unidade. Eles são muito comuns em loops e
  contadores.

  Existem duas formas para cada um:


   1. Prefixado (`++variavel` ou `--variavel`):
       * A operação de incremento/decremento é realizada antes que o valor da variável seja usado na expressão.
       * No exemplo, ++contador primeiro transforma contador de 5 para 6, e então o valor 6 é impresso.


   2. Posfixado (`variavel++` ou `variavel--`):
       * A operação de incremento/decremento é realizada depois que o valor original da variável é usado na expressão.
       * No exemplo, outroContador++ primeiro imprime o valor original de outroContador (que é 10), e depois outroContador é incrementado para 11.

*/