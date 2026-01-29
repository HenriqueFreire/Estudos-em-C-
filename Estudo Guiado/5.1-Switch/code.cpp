#include <iostream>
#include <string>

int main() {
    int diaDaSemana = 3; // 1 = Domingo, 2 = Segunda, etc.
    std::string nomeDoDia;

    switch (diaDaSemana) {
        case 1:
            nomeDoDia = "Domingo";
            break;
        case 2:
            nomeDoDia = "Segunda-feira";
            break;
        case 3:
            nomeDoDia = "Terça-feira";
            break;
        case 4:
            nomeDoDia = "Quarta-feira";
            break;
        case 5:
            nomeDoDia = "Quinta-feira";
            break;
        case 6:
            nomeDoDia = "Sexta-feira";
            break;
        case 7:
            nomeDoDia = "Sábado";
            break;
        default:
            nomeDoDia = "Dia inválido";
            break;
    }

    std::cout << "O dia da semana (" << diaDaSemana << ") é: " << nomeDoDia << std::endl;

    // Exemplo com char
    char grade = 'B';
    std::cout << "Sua nota é: ";
    switch (grade) {
        case 'A':
            std::cout << "Excelente!" << std::endl;
            break;
        case 'B':
        case 'C': // Múltiplos cases podem compartilhar o mesmo bloco de código
            std::cout << "Muito bom!" << std::endl;
            break;
        case 'D':
            std::cout << "Aprovado." << std::endl;
            break;
        case 'F':
            std::cout << "Reprovado." << std::endl;
            break;
        default:
            std::cout << "Nota inválida." << std::endl;
            break;
    }

    return 0;
}

/*

   1. `switch (expressão)`: A expressão (que pode ser uma variável) é avaliada uma vez. O valor dessa expressão é então comparado com os valores de cada case.
   2. `case valor:`: Se o valor da expressão corresponder ao valor de um case, o código dentro desse case é executado.
   3. `break;`: A palavra-chave break é crucial. Ela encerra a execução do switch e o controle do programa continua na instrução após o switch. Se você omitir o `break`, a 
      execução "cairá" para o próximo `case` (fall-through), o que geralmente não é o desejado.
   4. `default:`: O bloco default é opcional e é executado se a expressão não corresponder a nenhum dos cases. É semelhante ao else em uma estrutura if-else.

*/