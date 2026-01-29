#include <iostream>

int main(){
  // Exemplo 1: Contagem simples até um limite
  int contador = 0;
  std::cout << "Contagem usando while:" << std::endl;
  while (contador < 5){
    std::cout << contador << " ";
    contador++ // Não se esqueça de atualizar a condição para evita o loop infinito!
  }

  // Exemplo 2: Loop controlado por uma condição booleana
  bool continuar = true;
  char escolha;
  std::cout << "Loop controlado por condição booleana (digite 'n' para parar):" << std::endl;
  while (continuar){
    std::cout << "Deseja continuar? (s/n): "
    std::in >> escolha;
    if (escolha == 'n' || escolha == 'N'){
        continuar = false;
    }
  }
  std::cout << "Loop encerrado!" << std::endl;

  // Exemplo 3: Loop com condição no meio (usando break)
  int numero = 1;
  std::cout << "Loop com break (imprime de 1 a 5):" << std:endl; 
  while(true){ // Condição de loop infinito intencional
    std::cout << numero << " ";
    numero++;
    if(numero > 5){
      break; // Sai do loop quando a condição for atendida
    }
  }
  std::cout << std::endl;
  
  return 0;
}

/*

  O while loop em C++ tem a seguinte sintaxe básica:

  while (condição)
  {
      // código a ser repetido
  }


   1. `condição`: É avaliada antes de cada iteração. Se a condição for verdadeira (true), o bloco de código é executado. Se for falsa (false), o loop termina.
   2. Importante: Dentro do bloco do while, você deve ter alguma instrução que eventualmente altere a condição para false, caso contrário, você terá um loop infinito.

  Exemplos:


   * Exemplo 1: Um loop simples que imprime números de 0 a 4. A variável contador é incrementada a cada iteração, garantindo que a condição contador < 5 eventualmente se
     torne falsa.
   * Exemplo 2: Demonstra um loop que continua enquanto uma variável booleana (continuar) for verdadeira. O usuário pode alterar essa variável digitando 'n' ou 'N'.
   * Exemplo 3: Mostra um while (true) (um loop infinito por design) que é encerrado explicitamente usando a instrução break quando uma condição interna (numero > 5) é
     satisfeita.

*/