#include <iostream> // Para std::cin, std::cout
#include <cmath>    // Para std::abs (diferença absoluta)
#include <cstdlib>  // Alternativa para abs de inteiros, ou para abs(int)

// A função que o problema pede para completar
void update(int *a, int *b) { // Assinatura corrigida: void e ponteiros não-constantes
    // 1. Guardar os valores originais em variáveis temporárias
    int original_a = *a; // Desreferencia 'a' para pegar o valor original
    int original_b = *b; // Desreferencia 'b' para pegar o valor original

    // 2. Calcular a soma e a diferença absoluta
    int sum = original_a + original_b;
    int diff_abs = std::abs(original_a - original_b); // Usando std::abs de <cmath>

    // 3. Atribuir os novos valores de volta para as localizações de memória originais
    *a = sum;       // Atribui a soma ao valor apontado por 'a'
    *b = diff_abs;  // Atribui a diferença absoluta ao valor apontado por 'b'
}

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int a, b; // Declara as variáveis no main

    std::cin >> a >> b; // Lê os valores para 'a' e 'b'

    update(&a, &b); // Chama a função 'update', passando os ENDEREÇOS de 'a' e 'b'

    // O problema pede para imprimir os valores modificados de 'a' e 'b'
    std::cout << a << '\n';
    std::cout << b << '\n';

    return 0;
}