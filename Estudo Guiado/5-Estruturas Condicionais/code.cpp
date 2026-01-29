#include <iostream>

int main(){
  int hora = 14;

  if(hora < 12){
    std::cout << "Bom dia!" << std::endl;
  } else if(hora < 18){
    std::cout << "Boa tarde!" << std::endl;
  }else{
    std::cout << "Boa noite!" << std::endl;
  }

  int idade = 17;
  if(idade >= 18){
    std::cout << "Você é maior de idade" << std::endl;
  } else{
    std::cout << "Você é menor de idade" << std::endl;
  }

  return 0;
}

/*

   1. `if` statement: É a estrutura condicional mais básica. O código dentro do bloco if é executado apenas se a condição especificada for verdadeira (true).
       * No primeiro exemplo, if (hora < 12) verifica se a variável hora é menor que 12. Se for, imprime "Bom dia!".


   2. `else if` statement: Usado para testar uma nova condição se a condição `if` anterior for falsa. Você pode ter múltiplos else if para testar várias condições.
       * No primeiro exemplo, se hora não for menor que 12, ele verifica else if (hora < 18). Se for verdadeira, imprime "Boa tarde!".


   3. `else` statement: O bloco else é executado se nenhuma das condições `if` ou `else if` anteriores for verdadeira. É a opção "captura-tudo".
       * No primeiro exemplo, se hora não for menor que 12 e também não for menor que 18, o else é executado, imprimindo "Boa noite!".

  No segundo exemplo, o programa verifica se a idade é maior ou igual a 18. Se for, imprime "Você é maior de idade."; caso contrário, imprime "Você é menor de idade.".

*/