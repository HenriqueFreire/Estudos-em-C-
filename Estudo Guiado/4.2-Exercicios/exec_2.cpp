/*
Resumo de Informações Pessoais:
* Peça ao usuário seu nome completo, idade e cidade onde mora.
* Armazene cada informação em uma variável apropriada (ex: std::string para nome e cidade, int para idade).
* Ao final, exiba uma frase de resumo usando todas as informações coletadas (ex: "Olá, [Nome]! Você tem [Idade] anos e mora em [Cidade].").
*/

#include <iostream>
#include <string>

// --- Feedback e Correções ---
/*
Feedback:
* Positivo: Excelente uso de `std::getline` para o nome, o que permite ler nomes com espaços. A frase de resumo está bem formatada.
* Sugestões:
    1. Tipo de Dados para Idade: A idade é um número inteiro, então `int idade;` seria o tipo mais adequado, conforme sugerido no enunciado.
    2. Problema de Buffer `std::cin`: Este é um erro comum! Após `std::cin >> idade;`, o caractere de "nova linha" (`\n`) que você digitou (ao apertar Enter) permanece no buffer de entrada. Quando `std::getline(std::cin, cidade);` é chamado em seguida, ele lê esse `\n` imediatamente e considera que a entrada para `cidade` foi concluída, sem dar chance para você digitar a cidade.
*/

// --- Código Original ---
/*
int main(){
  std::string nome;
  std::string idade;
  std::string cidade;

  std::cout << "Digite seu nome: ";
  std::getline(std::cin, nome);

  std::cout << "Digite sua idade: ";
  std::cin >> idade;

  std::cout << "Digite o nome da cidade em que você nasceu: ";
  std::getline(std::cin, cidade);

  std::cout << "Olá, " << nome <<"! Você tem " << idade << " anos e mora em " << cidade << "." << std::endl;

  return 0;
}
*/

// --- Versão Corrigida ---
int main(){
  std::string nome;
  int idade; // Corrigido para 'int'
  std::string cidade;

  std::cout << "Digite seu nome: ";
  std::getline(std::cin, nome);

  std::cout << "Digite sua idade: ";
  std::cin >> idade;

  // Limpa o buffer de entrada para remover o '\n' pendente
  std::cin.ignore(); // Adicionado para resolver o problema do buffer

  std::cout << "Digite o nome da cidade em que você mora: "; // Ajuste na mensagem
  std::getline(std::cin, cidade);

  std::cout << "Olá, " << nome << "! Você tem " << idade << " anos e mora em " << cidade << "." << std::endl;

  return 0;
}
