#include <iostream>

int main() {
    bool a = true;
    bool b = false;

    // Operador AND (&&)
    std::cout << "a && b: " << (a && b) << std::endl; // false
    std::cout << "a && true: " << (a && true) << std::endl; // true

    // Operador OR (||)
    std::cout << "a || b: " << (a || b) << std::endl; // true
    std::cout << "b || false: " << (b || false) << std::endl; // false

    // Operador NOT (!)
    std::cout << "!a: " << (!a) << std::endl; // false
    std::cout << "!b: " << (!b) << std::endl; // true

    int idade = 20;
    bool temCarteira = true;

    // Exemplo prático: verificar se a pessoa pode dirigir
    if (idade >= 18 && temCarteira) {
        std::cout << "Pode dirigir!" << std::endl;
    } else {
        std::cout << "Não pode dirigir." << std::endl;
    }

    return 0;
}

/*

  Os operadores lógicos são usados para combinar ou modificar expressões booleanas (verdadeiro/falso). Em C++, temos três operadores lógicos principais:

   * AND lógico (`&&`): Retorna true se ambas as expressões forem verdadeiras.
   * OR lógico (`||`): Retorna true se pelo menos uma das expressões for verdadeira.
   * NOT lógico (`!`): Inverte o valor booleano de uma expressão (transforma true em false e vice-versa).

*/