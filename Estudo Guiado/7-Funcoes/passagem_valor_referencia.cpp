#include <iostream>

// Função que recebe um parâmetro por valor
void incrementarPorValor(int numero) {
    std::cout << "Dentro de incrementarPorValor (antes): " << numero << std::endl;
    numero++; // Incrementa a CÓPIA local da variável
    std::cout << "Dentro de incrementarPorValor (depois): " << numero << std::endl;
}

// Função que recebe um parâmetro por referência
void incrementarPorReferencia(int &numero) {
    std::cout << "Dentro de incrementarPorReferencia (antes): " << numero << std::endl;
    numero++; // Incrementa a VARIÁVEL ORIGINAL
    std::cout << "Dentro de incrementarPorReferencia (depois): " << numero << std::endl;
}

// Exemplo com passagem por referência constante (para evitar modificações acidentais)
void imprimirPorReferenciaConst(const int &numero) {
    std::cout << "Dentro de imprimirPorReferenciaConst: " << numero << std::endl;
    // numero++; // Isso causaria um erro de compilação, pois 'numero' é const
}

int main() {
    int meuNumero = 10;

    std::cout << "Valor de meuNumero antes da chamada por valor: " << meuNumero << std::endl;
    incrementarPorValor(meuNumero);
    std::cout << "Valor de meuNumero depois da chamada por valor: " << meuNumero << std::endl;
    // Observe que meuNumero NÃO mudou

    std::cout << "\n-----------------------------------\n" << std::endl;

    std::cout << "Valor de meuNumero antes da chamada por referência: " << meuNumero << std::endl;
    incrementarPorReferencia(meuNumero);
    std::cout << "Valor de meuNumero depois da chamada por referência: " << meuNumero << std::endl;
    // Observe que meuNumero MUDOU

    std::cout << "\n-----------------------------------\n" << std::endl;

    int outroNumero = 25;
    imprimirPorReferenciaConst(outroNumero);
    std::cout << "Valor de outroNumero depois da chamada por referência const: " << outroNumero << std::endl;
    // outroNumero não muda, e a função não poderia mudá-lo

    return 0;
}

/*

   1. Passagem por Valor (Pass-by-Value):
       * Quando você passa um argumento por valor, uma cópia da variável original é criada e passada para a função.
       * Qualquer modificação feita na variável dentro da função afeta apenas essa cópia local, e a variável original fora da função permanece inalterada.
       * Vantagens: A função não pode alterar acidentalmente a variável original, o que pode evitar efeitos colaterais indesejados.
       * Desvantagens: Copiar grandes objetos pode ser ineficiente em termos de tempo e memória.
       * No exemplo, incrementarPorValor(meuNumero) recebe uma cópia de meuNumero. O meuNumero original (10) não é alterado.

   2. Passagem por Referência (Pass-by-Reference):
       * Quando você passa um argumento por referência, a função recebe um alias (um "apelido") para a variável original. Não é criada uma cópia.
       * Qualquer modificação feita na variável dentro da função afeta diretamente a variável original fora da função.
       * Você indica a passagem por referência usando o operador & (e comercial) após o tipo do parâmetro na declaração da função (ex: int &numero).
       * Vantagens: Mais eficiente para objetos grandes, pois evita a cópia. Permite que a função modifique a variável original.
       * Desvantagens: A função pode alterar a variável original, o que pode levar a efeitos colaterais se não for bem gerenciado.
       * No exemplo, incrementarPorReferencia(meuNumero) recebe uma referência para meuNumero. O meuNumero original (10) é alterado para 11.

   3. Passagem por Referência Constante (Pass-by-`const` Reference):
       * É uma combinação da eficiência da passagem por referência com a segurança da passagem por valor.
       * A função recebe uma referência à variável original, mas a palavra-chave const garante que a função não pode modificar a variável original.
       * É a forma preferida para passar objetos grandes para funções que não precisam modificá-los.
       * No exemplo, imprimirPorReferenciaConst(outroNumero) recebe uma referência, mas não pode alterar outroNumero.

*/