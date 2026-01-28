#include <iostream> // Para std::cout e std::endl
#include <string>   // Para std::string

int main() {
    int a = 5;
    int b = 10;
    bool resultadoBooleano; // Variável para armazenar resultados de comparações e lógicos

    std::cout << "--- Operadores de Comparação ---" << std::endl;
    std::cout << "a = " << a << ", b = " << b << std::endl;

    // Igual a (==)
    resultadoBooleano = (a == b);
    std::cout << "a == b (5 == 10)? " << (resultadoBooleano ? "Verdadeiro" : "Falso") << std::endl; // Falso

    // Diferente de (!=)
    resultadoBooleano = (a != b);
    std::cout << "a != b (5 != 10)? " << (resultadoBooleano ? "Verdadeiro" : "Falso") << std::endl; // Verdadeiro

    // Menor que (<)
    resultadoBooleano = (a < b);
    std::cout << "a < b (5 < 10)? " << (resultadoBooleano ? "Verdadeiro" : "Falso") << std::endl; // Verdadeiro

    // Maior que (>)
    resultadoBooleano = (a > b);
    std::cout << "a > b (5 > 10)? " << (resultadoBooleano ? "Verdadeiro" : "Falso") << std::endl; // Falso

    // Menor ou igual a (<=)
    resultadoBooleano = (a <= 5);
    std::cout << "a <= 5 (5 <= 5)? " << (resultadoBooleano ? "Verdadeiro" : "Falso") << std::endl; // Verdadeiro

    // Maior ou igual a (>=)
    resultadoBooleano = (b >= 10);
    std::cout << "b >= 10 (10 >= 10)? " << (resultadoBooleano ? "Verdadeiro" : "Falso") << std::endl; // Verdadeiro

    std::cout << std::endl;

    std::cout << "--- Operadores Lógicos ---" << std::endl;
    bool condicao1 = true;
    bool condicao2 = false;
    int idade = 20;
    int limite = 18;

    std::cout << "condicao1 = " << (condicao1 ? "true" : "false") << std::endl;
    std::cout << "condicao2 = " << (condicao2 ? "true" : "false") << std::endl;
    std::cout << "idade = " << idade << ", limite = " << limite << std::endl;

    // AND lógico (&&)
    // Verdadeiro se AMBAS as condições forem verdadeiras
    resultadoBooleano = (condicao1 && condicao2);
    std::cout << "condicao1 && condicao2 (true && false)? " << (resultadoBooleano ? "Verdadeiro" : "Falso") << std::endl; // Falso

    resultadoBooleano = (idade > limite && condicao1); // (20 > 18 && true)
    std::cout << "(idade > limite && condicao1)? " << (resultadoBooleano ? "Verdadeiro" : "Falso") << std::endl; // Verdadeiro

    // OR lógico (||)
    // Verdadeiro se PELO MENOS UMA das condições for verdadeira
    resultadoBooleano = (condicao1 || condicao2);
    std::cout << "condicao1 || condicao2 (true || false)? " << (resultadoBooleano ? "Verdadeiro" : "Falso") << std::endl; // Verdadeiro

    resultadoBooleano = (idade < limite || condicao2); // (20 < 18 || false)
    std::cout << "(idade < limite || condicao2)? " << (resultadoBooleano ? "Verdadeiro" : "Falso") << std::endl; // Falso

    // NOT lógico (!)
    // Inverte o valor booleano
    resultadoBooleano = !condicao1;
    std::cout << "!condicao1 (!true)? " << (resultadoBooleano ? "Verdadeiro" : "Falso") << std::endl; // Falso

    resultadoBooleano = !(idade < limite); // !(20 < 18) -> !false -> true
    std::cout << "!(idade < limite)? " << (resultadoBooleano ? "Verdadeiro" : "Falso") << std::endl; // Verdadeiro

    std::cout << std::endl;

    std::cout << "--- Operadores de Incremento/Decremento ---" << std::endl;
    int contador = 0;
    std::cout << "contador inicial = " << contador << std::endl; // Saída: 0

    // Pós-incremento (valor é usado, DEPOIS incrementado)
    std::cout << "contador++ (valor atual, depois incrementa) = " << contador++ << std::endl; // Saída: 0, contador agora é 1
    std::cout << "contador após pós-incremento = " << contador << std::endl; // Saída: 1

    // Pré-incremento (valor é incrementado, DEPOIS usado)
    std::cout << "++contador (incrementa, depois valor atual) = " << ++contador << std::endl; // Saída: 2, contador agora é 2
    std::cout << "contador após pré-incremento = " << contador << std::endl; // Saída: 2

    // Pós-decremento (valor é usado, DEPOIS decrementado)
    std::cout << "contador-- (valor atual, depois decrementa) = " << contador-- << std::endl; // Saída: 2, contador agora é 1
    std::cout << "contador após pós-decremento = " << contador << std::endl; // Saída: 1

    // Pré-decremento (valor é decrementado, DEPOIS usado)
    std::cout << "--contador (decrementa, depois valor atual) = " << --contador << std::endl; // Saída: 0, contador agora é 0
    std::cout << "contador após pré-decremento = " << contador << std::endl; // Saída: 0

    return 0;
}

/*

  Explicação: Operadores de Comparação, Lógicos e de Incremento/Decremento

  Estes operadores são cruciais para controlar o fluxo do programa e para criar condições complexas.


  Operadores de Comparação (ou Relacionais):
  Comparam dois valores e retornam um resultado booleano (true ou false).


   * == (Igual a): Verifica se dois valores são iguais.
   * != (Diferente de): Verifica se dois valores são diferentes.
   * < (Menor que): Verifica se o primeiro valor é menor que o segundo.
   * > (Maior que): Verifica se o primeiro valor é maior que o segundo.
   * <= (Menor ou igual a): Verifica se o primeiro valor é menor ou igual ao segundo.
   * >= (Maior ou igual a): Verifica se o primeiro valor é maior ou igual ao segundo.

  Operadores Lógicos:
  Combinam ou modificam expressões booleanas.


   * && (AND Lógico): Retorna true se ambas as expressões forem true. Caso contrário, retorna false.
   * || (OR Lógico): Retorna true se pelo menos uma das expressões for true. Retorna false apenas se ambas forem false.
   * ! (NOT Lógico): Inverte o valor booleano de uma expressão. Se for true, torna-se false; se for false, torna-se true.


  Operadores de Incremento e Decremento:
  São atalhos para adicionar ou subtrair 1 de uma variável.


   * ++ (Incremento): Adiciona 1 ao valor da variável.
       * Pré-incremento (`++variavel`): A variável é incrementada antes de seu valor ser usado na expressão.
       * Pós-incremento (`variavel++`): A variável é incrementada depois de seu valor ser usado na expressão.
   * -- (Decremento): Subtrai 1 do valor da variável.
       * Pré-decremento (`--variavel`): A variável é decrementada antes de seu valor ser usado na expressão.
       * Pós-decremento (`variavel--`): A variável é decrementada depois de seu valor ser usado na expressão.

*/