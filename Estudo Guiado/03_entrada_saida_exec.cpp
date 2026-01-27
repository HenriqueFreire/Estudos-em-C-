#include <iostream> // Para std::cout, std::cin
#include <string>   // Para std::string, std::getline
#include <iomanip>  // Para manipuladores de formatação como std::fixed, std::setprecision

int main() {
    // --- Entrada de Dados com std::cin ---

    std::string nome;
    std::string cidadeNatal;
    int idade;
    double altura;

    std::cout << "--- Entrada de Dados ---" << std::endl;

    std::cout << "Digite seu nome completo: ";
    std::getline(std::cin, nome);
    std::cout << "Digite seu nome da sua cidade natal: ";
    std::getline(std::cin, cidadeNatal); 

    std::cout << "Digite sua idade: ";
    std::cin >> idade; // Lê um número inteiro

    std::cout << "Digite sua altura em metros (ex: 1.75): ";
    std::cin >> altura; // Lê um número decimal

    // Limpa o buffer de entrada. Essencial após ler um número e antes de ler uma linha inteira.
    // Se não fizer isso, o '\n' (Enter) que sobrou da leitura da altura seria lido pelo getline.
    std::cin.ignore(1000, '\n');

    std::string fraseFavorita;
    std::cout << "Digite sua frase favorita (pode conter espaços): ";
    std::getline(std::cin, fraseFavorita); // Lê a linha inteira, incluindo espaços

    std::cout << "\n--- Dados Inseridos ---" << std::endl;
    std::cout << "Nome: " << nome << std::endl;
    std::cout << "Cidade em que nasceu: " << cidadeNatal << std::endl;
    std::cout << "Idade: " << idade << " anos" << std::endl;
    std::cout << "Altura: " << altura << " metros" << std::endl;
    std::cout << "Frase Favorita: \"" << fraseFavorita << "\"" << std::endl;
    std::cout << std::endl;

    // --- Formatação de Saída com std::cout e <iomanip> ---

    double valorMonetario = 123.4567;
    double percentual = 0.1234;

    std::cout << "--- Formatação de Saída ---" << std::endl;

    // Exemplo 1: Precisão para números de ponto flutuante
    std::cout << "Valor monetário (padrão): " << valorMonetario << std::endl;
    std::cout << "Valor monetário (2 casas decimais): " << std::fixed << std::setprecision(2) << valorMonetario << std::endl;
    std::cout << "Percentual (3 casas decimais): " << std::fixed << std::setprecision(3) << percentual << std::endl;
    // Resetar para o padrão (opcional, mas boa prática)
    std::cout << std::defaultfloat;
    std::cout << "Valor monetário (resetado): " << valorMonetario << std::endl;
    std::cout << std::endl;

    // Exemplo 2: Largura de campo e alinhamento
    std::cout << "Tabela de Produtos:" << std::endl;
    std::cout << std::left << std::setw(15) << "Produto"
              << std::right << std::setw(10) << "Preço" << std::endl;
    std::cout << std::left << std::setw(15) << "Maçã"
              << std::right << std::setw(10) << std::fixed << std::setprecision(2) << 2.50 << std::endl;
    std::cout << std::left << std::setw(15) << "Banana"
              << std::right << std::setw(10) << std::fixed << std::setprecision(2) << 1.75 << std::endl;
    std::cout << std::left << std::setw(15) << "Laranja"
              << std::right << std::setw(10) << std::fixed << std::setprecision(2) << 3.00 << std::endl;
    std::cout << std::endl;

    return 0;
}