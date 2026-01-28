#include <iostream> // Para std::cout, std::cin, std::endl
#include <string>   // Para std::string
#include <iomanip>  // Para std::fixed e std::setprecision

int main(){
  std::string nome;
  int idade;
  double altura;

  // SAÍDA: Pedindo o nome do usuário
  std::cout << "Por favor, digite o seu nome: ";
  // ENTRADA: Lendo o nome digitado pelo usuário
  std::getline(std::cin, nome); // Usa getline para ler a linha inteira, incluido os espaços

  // SAÍDA: Pedindo a idade do usuário
  std::cout << "Por favor, digite a sua idade: ";
  // ENTRADA: Lendo a idade
  std::cin >> idade;

  // Limpar o buffer do teclado após ler um número e antes de ler uma string novamente
  // Isso é importante porque 'std::cin >> idade;' deixa o caractere de nova linha no buffer.
  std::cin.ignore();

  // SAÍDA: Pedindo a aitura do usuário
  std::cout << "Por fim, digite a sua altura em metros (ex 1.75): ";
  // ENTRADA: Lendo a altura
  std::cin >> altura;

  //SAÍDA: Exibindo as informações coletadas
  std::cout << "\n--- Informações Coletadas ---" << std::endl;
  std::cout << "Nome: " << nome << std::endl;
  std::cout << "Idade: " << idade << std::endl;
  
  // Formatação de saída para altura: 2 casas  
  std::cout << std::fixed << std::setprecision(2);
  std::cout << "Altura: " << altura << std::endl;

  return 0;
}

/*

  Explicação: Entrada e Saída de Dados (I/O)

  A interação com o usuário é fundamental para a maioria dos programas. Em C++, usamos principalmente os objetos std::cout para saída e std::cin para entrada, que fazem
  parte da biblioteca <iostream>.


   * `std::cout` (Saída Padrão):
       * Usado para exibir informações no console (tela).
       * O operador << (operador de inserção) é usado para "enviar" dados para std::cout.
       * std::endl é usado para inserir uma nova linha e "descarregar" o buffer de saída, garantindo que o texto seja exibido imediatamente.
       * Formatação de Saída: O exemplo usa <iomanip> para formatar a saída de números de ponto flutuante:
           * std::fixed: Garante que o número seja exibido em notação de ponto fixo (não científica).
           * std::setprecision(2): Define o número de casas decimais a serem exibidas (neste caso, 2).


   * `std::cin` (Entrada Padrão):
       * Usado para ler dados inseridos pelo usuário através do teclado.
       * O operador >> (operador de extração) é usado para "extrair" dados de std::cin e armazená-los em uma variável.
       * `std::getline(std::cin, variavel)`: É uma função mais robusta para ler linhas inteiras de texto, incluindo espaços, o que std::cin >> não faz por padrão (ele para na
         primeira quebra de linha ou espaço).
       * `std::cin.ignore()`: Após ler um número com std::cin >>, o caractere de "nova linha" (\n) que o usuário digitou ainda permanece no buffer de entrada. Se você tentar
         ler uma string com std::getline logo em seguida, getline pode ler esse \n vazio e pular a entrada real do usuário. std::cin.ignore() é usado para descartar esse
         caractere pendente do buffer.

*/