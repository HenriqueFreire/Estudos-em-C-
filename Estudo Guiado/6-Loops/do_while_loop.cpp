#include <iostream>

int main() {
    // Exemplo 1: Executa pelo menos uma vez, mesmo que a condição seja falsa
    int contador = 0;
    std::cout << "Contagem usando do-while (condição falsa inicial):" << std::endl;
    do {
        std::cout << "Contador: " << contador << std::endl;
        contador++;
    } while (contador < 0); // Condição é falsa, mas o loop executa uma vez

    std::cout << "--------------------" << std::endl;

    // Exemplo 2: Contagem de 1 a 5
    int i = 1;
    std::cout << "Contagem de 1 a 5 usando do-while:" << std::endl;
    do {
        std::cout << i << " ";
        i++;
    } while (i <= 5);
    std::cout << std::endl;

    std::cout << "--------------------" << std::endl;

    // Exemplo 3: Solicitar entrada do usuário até que seja válida
    int numero;
    do {
        std::cout << "Digite um número entre 1 e 10: ";
        std::cin >> numero;
    } while (numero < 1 || numero > 10);
    std::cout << "Número válido digitado: " << numero << std::endl;

    return 0;
}

/*

  O do-while loop em C++ tem a seguinte sintaxe básica:

  do
  {
      // código a ser repetido
  }
  while (condição);

   1. `do` bloco: O código dentro do bloco do é executado primeiro, antes que qualquer condição seja verificada.
   2. `while (condição);`: Após a execução do bloco do, a condição é avaliada. Se a condição for verdadeira (true), o loop se repete (o bloco do é executado novamente). Se for
      falsa (false), o loop termina.
   3. Ponto e vírgula: Note o ponto e vírgula ; após a condição do while. Ele é obrigatório para o do-while loop.

  Exemplos:

   * Exemplo 1: Demonstra que o bloco do é executado pelo menos uma vez, mesmo que a condição (contador < 0) seja falsa desde o início.
   * Exemplo 2: Um loop que imprime números de 1 a 5.
   * Exemplo 3: Um uso comum do do-while é para garantir que o usuário insira uma entrada válida. O loop continua solicitando um número até que ele esteja dentro do intervalo
     desejado (entre 1 e 10).

  Você pode copiar este código, salvá-lo como do_while_loop.cpp, compilá-lo e executá-lo.

*/