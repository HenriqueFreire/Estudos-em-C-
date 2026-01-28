/*
Calculadora de Soma Simples:
* Peça ao usuário para digitar dois números inteiros.
* Armazene-os em variáveis.
* Calcule a soma desses dois números.
* Exiba o resultado da soma na tela.
*/

#include <iostream>

// --- Feedback e Correções ---
/*
Feedback:
* Positivo: A lógica para pedir os números, somá-los e exibir o resultado está correta e funciona muito bem!
* Sugestões:
    1. Tipo de Dados: O enunciado pedia "dois números inteiros", mas você usou `double`. Embora `double` funcione para inteiros, `int` seria mais apropriado para seguir o requisito. Se a intenção fosse permitir números decimais, `double` estaria perfeito.
    2. Nome da Função `main`: Em C++, a função principal do programa deve ser `main` (com 'm' minúsculo), não `Main`. Compiladores modernos geralmente aceitam `Main` por compatibilidade ou como uma extensão, mas o padrão é `main`.
*/

// --- Código Original ---
/*
int Main(){
  double a;
  double b;
  
  std::cout << "Digite um número: ";
  std::cin >> a;

  std::cout << "Digite outro número: ";
  std::cin >> b;

  double resultado = a + b;
  std::cout << "a + b =" << resultado << std::endl;

  return 0;
}
*/

// --- Versão Corrigida ---
int main(){ // Corrigido para 'main' minúsculo
  int a;     // Corrigido para 'int'
  int b;     // Corrigido para 'int'
  
  std::cout << "Digite um número inteiro: "; // Ajuste na mensagem
  std::cin >> a;

  std::cout << "Digite outro número inteiro: "; // Ajuste na mensagem
  std::cin >> b;

  int resultado = a + b; // Corrigido para 'int'
  std::cout << "A soma de " << a << " + " << b << " é: " << resultado << std::endl;

  return 0;
}
