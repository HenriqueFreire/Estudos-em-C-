#include <iostream> // Para std::cout
#include <string>   // Para std::string

int main() {
    // 1. Variáveis do tipo inteiro (int)
    int idade = 25; // Declara e inicializa a variável 'idade'
    int anoAtual = 2026;
    int diferenca; // Apenas declara, sem inicializar

    diferenca = anoAtual - idade; // Atribui um valor à 'diferenca'

    std::cout << "--- Variáveis Inteiras ---" << std::endl;
    std::cout << "Idade: " << idade << std::endl;
    std::cout << "Ano Atual: " << anoAtual << std::endl;
    std::cout << "Diferença (Ano Atual - Idade): " << diferenca << std::endl;
    std::cout << std::endl;

    // 2. Variáveis do tipo ponto flutuante (double)
    double preco = 19.99;
    double pi = 3.14159;

    std::cout << "--- Variáveis de Ponto Flutuante ---" << std::endl;
    std::cout << "Preço do produto: R$" << preco << std::endl;
    std::cout << "Valor de Pi: " << pi << std::endl;
    std::cout << std::endl;

    // 3. Variáveis do tipo caractere (char)
    char inicialNome = 'H';
    char simbolo = '$';

    std::cout << "--- Variáveis de Caractere ---" << std::endl;
    std::cout << "Inicial do nome: " << inicialNome << std::endl;
    std::cout << "Símbolo: " << simbolo << std::endl;
    std::cout << std::endl;

    // 4. Variáveis do tipo booleano (bool)
    bool estaChovendo = false;
    bool temSol = true;

    std::cout << "--- Variáveis Booleanas ---" << std::endl;
    std::cout << "Está chovendo? " << (estaChovendo ? "Sim" : "Não") << std::endl; // Usando operador ternário para exibir "Sim" ou "Não"
    std::cout << "Tem sol? " << (temSol ? "Sim" : "Não") << std::endl;
    std::cout << std::endl;

    // 5. Variáveis do tipo string (std::string)
    std::string nomeCompleto = "Henrique Freire";
    std::string saudacao = "Bem-vindo ao C++!";

    std::cout << "--- Variáveis String ---" << std::endl;
    std::cout << "Nome Completo: " << nomeCompleto << std::endl;
    std::cout << "Saudação: " << saudacao << std::endl;
    std::cout << std::endl;

    return 0;
}