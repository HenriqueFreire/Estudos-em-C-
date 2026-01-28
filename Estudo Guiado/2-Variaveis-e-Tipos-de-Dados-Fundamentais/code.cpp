#include <iostream> // Para std::cout e std::endl
#include <string> //Para std::string

int main(){
  // Variáveis inteiras
  int idade = 25;
  long populacao = 8000000000L; // 'L' para indicar long
  
  // Variáveis de ponto flutuante
  float temperatura = 23.5f; // 'f' para float
  double precoDoProduto = 79.99;
  
  // Variável de caractere
  char caractere = 'A';
  
  // Variavel booleana
  bool isOnline = true;

  // Variável de string
  std::string saudacao = "Olá, C++!";

  // Exibindo os valores das variáveis
  std::cout << "Idade: " << idade << std::endl;
  std::cout << "População Mundual: " << populacao << std::endl;
  std::cout << "Temperatura:" << temperatura << "Cº" << std::endl;
  std::cout << "Preço do Produto: R$ " << precoDoProduto << std::endl;
  std::cout << "Letra: " << caractere << std::endl;
  std::cout << "Está online? " << (isOnline ? "Sim" : "Não") << std::endl; // Operador ternário para bool
  std::cout << "Saudação: " << saudacao << std::endl;

  return 0;
}

/*

Explicação: Variáveis e Tipos de Dados Fundamentais


  Em programação, uma variável é um nome dado a uma área de armazenamento na memória do computador, usada para guardar dados que podem mudar durante a execução do programa.


  Cada dado em C++ possui um tipo, que informa ao compilador:
   * Quanto espaço na memória a variável ocupará.
   * Que tipo de valores ela pode armazenar (números inteiros, decimais, caracteres, etc.).
   * Quais operações podem ser realizadas com essa variável.

  Tipos de Dados Fundamentais Usados no Exemplo:


   * `int`: Para números inteiros (ex: idade = 25).
   * `long`: Para números inteiros maiores que int (ex: populacaoMundial = 8000000000L). O L indica que é um literal long.
   * `float`: Para números decimais de precisão simples (ex: temperatura = 23.5f). O f indica que é um literal float.
   * `double`: Para números decimais de precisão dupla (mais comum e geralmente mais preciso que float) (ex: precoProduto = 49.99).
   * `char`: Para um único caractere (ex: letra = 'A'). Caracteres usam aspas simples.
   * `bool`: Para valores booleanos, que são true (verdadeiro) ou false (falso) (ex: isOnline = true).
   * `std::string`: Para sequências de caracteres (texto) (ex: saudacao = "Olá, C++!"). Strings usam aspas duplas e requerem #include <string>.


  Declaração e Inicialização:
  Você declara uma variável especificando seu tipo e nome, e pode inicializá-la (atribuir um valor inicial) no mesmo momento ou depois.

*/