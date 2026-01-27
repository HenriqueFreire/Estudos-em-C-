#include <iostream> // Para std::cout
#include <string>   // Para std::string

// 1. Passagem por valor vs Passagem por referencia
// Função que recebe um inteiro por VALOR
void dobrarPorValor(int numero){
  numero = numero * 2; // modifica a CÓPIA local
  std::cout << " Dentro de dobrarPorValor: " << numero << std::endl;
}

// Função que recebe um inteiro por REFERENCIA (note o '&')
void dobrarPorReferencia(int& numero){
  numero = numero * 2;
  std::cout << " Dentro de dobrarPorReferencia: " << numero << std:: endl;
}

// 2. Sobrecarga de funções (Function Overloading)
// Função somar para dois inteiros
int somar(int a, int b) {
    std::cout << "  Chamando somar(int, int)" << std::endl;
    return a + b;
}

// Função somar para dois doubles (mesmo nome, parâmetros diferentes)
double somar(double a, double b) {
    std::cout << "  Chamando somar(double, double)" << std::endl;
    return a + b;
}

// Função somar para três inteiros (mesmo nome, número de parâmetros diferente)
int somar(int a, int b, int c) {
    std::cout << "  Chamando somar(int, int, int)" << std::endl;
    return a + b + c;
}

// 3. Argumentos Padrão (Default Arguments)

// Função para saudar com um argumento padrão para a pontuação
void saudar(std::string nome, std::string pontuacao = "!") {
    std::cout << "  Olá, " << nome << pontuacao << std::endl;
}

int main() {
    std::cout << "--- Funções: Aprofundamento ---" << std::endl;

    // --- Teste de Passagem por Valor vs. Referência ---
    std::cout << "\n--- Passagem por Valor vs. Referência ---" << std::endl;
    int meuNumero = 10;
    std::cout << "Meu número ANTES de dobrarPorValor: " << meuNumero << std::endl; // 10
    dobrarPorValor(meuNumero);
    std::cout << "Meu número DEPOIS de dobrarPorValor: " << meuNumero << std::endl; // Continua 10

    int outroNumero = 10;
    std::cout << "Outro número ANTES de dobrarPorReferencia: " << outroNumero << std::endl; // 10
    dobrarPorReferencia(outroNumero);
    std::cout << "Outro número DEPOIS de dobrarPorReferencia: " << outroNumero << std::endl; // Agora é 20!

    // --- Teste de Sobrecarga de Funções ---
    std::cout << "\n--- Sobrecarga de Funções ---" << std::endl;
    std::cout << "Soma de inteiros: " << somar(5, 3) << std::endl;
    std::cout << "Soma de doubles: " << somar(5.5, 3.2) << std::endl;
    std::cout << "Soma de três inteiros: " << somar(1, 2, 3) << std::endl;

    // --- Teste de Argumentos Padrão ---
    std::cout << "\n--- Argumentos Padrão ---" << std::endl;
    saudar("Alice");          // Usa o argumento padrão "!"
    saudar("Bob", "!!!");    // Sobrescreve o argumento padrão
    saudar("Charlie", ".");   // Sobrescreve o argumento padrão

    return 0;
}