#include <iostream> // Para std::cout e std::endl

int main(){
  // --- Operadores Aritméticos ---
  int a = 10;
  int b = 3;
  int resultado;

  std::cout << "--- Operadores Aritméticos ---" << std::endl;
  std::cout << "a = " << a << "B = " << b << std::endl;

  // Adição
  resultado = a + b;
  std::cout << "a + b = " << resultado << std::endl; // Saída: 13

  // Subtração
  resultado = a - b;
  std::cout << "a - b = " << resultado << std::endl; // Saída: 7
  
  // Multiplicação
  resultado = a * b;
  std::cout << "a * b = " << resultado << std::endl; // Saída: 30

  // Divisão (inteiro)
  resultado = a * b;
  std::cout << "a / b = " << resultado << std::endl; // Saída: 3 (10 dividido por 3 é 3 resta 1)

  // Módulo (resto da divisão)
  resultado = a * b;
  std::cout << "a % b = " << resultado << std::endl; // Saída: 1

  // Divisão com números de ponto flutuante para resultado decimal
  double c = 10.0;
  double d = 3.0;
  double resultadoDouble;
  resultadoDouble = c / d;
  std::cout << "c / d (divisão com double) = " << resultadoDouble << std::endl; // Saída: 3.33333...

  std::cout << std::endl; // Linha em branco para separar

  // --- Operadores de Atribuição ---
  int x = 5;
  std::cout << "--- Operadores de Atribuição ---" << std::endl;
  std::cout << "x inicial = " << x << std::endl; // Saída: 5

  // Atribuição simples
  x = 10;
  std::cout << "x = 10 -> x = " << x << std::endl; // Saída: 10

  // Atribuição com adição (x = x + 2)
  x += 2;
  std::cout << "x += 2 -> x = " << x << std::endl; // Saída: 12

  // Atribuição com subtração (x = x - 3)
  x -= 3;
  std::cout << "x -= 3 -> x = " << x << std::endl; // Saída: 9

  // Atribuição com multiplicação (x = x * 4)
  x *= 4;
  std::cout << "x *= 4 -> x = " << x << std::endl; // Saída: 36

  // Atribuição com divisão (x = x / 6)
  x /= 6;
  std::cout << "x /= 6 -> x = " << x << std::endl; // Saída: 6

  // Atribuição com módulo (x = x % 2)
  x %= 2;
  std::cout << "x %= 2 -> x = " << x << std::endl; // Saída: 0

  return 0;
}

/*

  Explicação: Operadores Aritméticos e de Atribuição

  Operadores Aritméticos:
  São usados para realizar operações matemáticas básicas.


   * + (Adição): Soma dois operandos.
   * - (Subtração): Subtrai o segundo operando do primeiro.
   * * (Multiplicação): Multiplica dois operandos.
   * / (Divisão): Divide o primeiro operando pelo segundo.
       * Importante: Se ambos os operandos forem inteiros, o resultado será uma divisão inteira (a parte decimal é truncada). Para obter um resultado decimal, pelo menos um
         dos operandos deve ser de ponto flutuante (float ou double).
   * % (Módulo): Retorna o resto da divisão inteira entre dois operandos.


  Operadores de Atribuição:
  São usados para atribuir um valor a uma variável. O operador de atribuição mais básico é =. Os operadores de atribuição compostos (+=, -=, etc.) são atalhos para realizar
  uma operação e atribuir o resultado à mesma variável.


   * = (Atribuição Simples): Atribui o valor do operando da direita ao operando da esquerda.
   * += (Adição e Atribuição): x += y é o mesmo que x = x + y.
   * -= (Subtração e Atribuição): x -= y é o mesmo que x = x - y.
   * *= (Multiplicação e Atribuição): x *= y é o mesmo que x = x * y.
   * /= (Divisão e Atribuição): x /= y é o mesmo que x = x / y.
   * %= (Módulo e Atribuição): x %= y é o mesmo que x = x % y.

*/