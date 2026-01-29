#include <iostream>
#include <string>

// 1. Declaração da função (Protótipo)
// Informa ao compilador que a função existe e como ela é.
void saudacao(std::string nome); // Função que não retorna valor (void) e recebe uma string

int somar(int a, int b); // Função que retorna um int e recebe dois ints

// Função que retorna um valor booleano
bool ehPar(int numero);

int main() {
    // 3. Chamada de funções
    saudacao("Alice"); // Chamando a função saudacao com o argumento "Alice"

    int resultadoSoma = somar(5, 3); // Chamando somar e armazenando o retorno
    std::cout << "A soma de 5 e 3 é: " << resultadoSoma << std::endl;

    int num = 10;
    if (ehPar(num)) { // Chamando ehPar dentro de uma condição
        std::cout << num << " é um número par." << std::endl;
    } else {
        std::cout << num << " é um número ímpar." << std::endl;
    }

    int outroNum = 7;
    std::cout << outroNum << (ehPar(outroNum) ? " é par." : " é ímpar.") << std::endl;

    return 0;
}

// 2. Definição da função
// Implementação do que a função realmente faz.

void saudacao(std::string nome) {
    std::cout << "Olá, " << nome << "!" << std::endl;
}

int somar(int a, int b) {
    return a + b; // Retorna a soma dos dois parâmetros
}

bool ehPar(int numero) {
    return (numero % 2 == 0); // Retorna true se o número for par, false caso contrário
}

/*

    1 #include <iostream>
    2 #include <string>
    3 
    4 // 1. Declaração da função (Protótipo)
   1. Declaração da Função (Protótipo):
       * É como um "aviso" para o compilador de que uma função com um determinado nome, tipo de retorno e parâmetros existe.
       * Geralmente, as declarações são colocadas no início do arquivo (.cpp) ou em um arquivo de cabeçalho (.h) para que o compilador saiba como chamar a função antes de
         encontrar sua implementação completa.
       * Ex: void saudacao(std::string nome); - void significa que a função não retorna nenhum valor.

   2. Definição da Função:
       * É a implementação real da função, ou seja, o bloco de código que especifica o que a função faz.
       * A definição deve corresponder à declaração em termos de tipo de retorno, nome e tipos de parâmetros.

   3. Chamada da Função:
       * É o ato de executar o código dentro de uma função.
       * Você chama uma função usando seu nome seguido de parênteses () e passando os argumentos necessários.
       * Ex: saudacao("Alice"); - "Alice" é o argumento passado para o parâmetro nome.

   4. Parâmetros e Argumentos:
       * Parâmetros: São as variáveis listadas na declaração e definição da função (ex: std::string nome, int a, int b). Eles atuam como "espaços reservados" para os valores
         que a função receberá.
       * Argumentos: São os valores reais que você passa para a função quando a chama (ex: "Alice", 5, 3).

   5. Valores de Retorno:
       * Uma função pode retornar um valor usando a palavra-chave return. O tipo do valor retornado deve corresponder ao tipo de retorno especificado na declaração da função.
       * Funções void não retornam nenhum valor.
       * Ex: int somar(int a, int b) retorna um int. bool ehPar(int numero) retorna um bool.

  Este exemplo demonstra como declarar, definir e chamar funções básicas, passando parâmetros e recebendo valores de retorno.

*/