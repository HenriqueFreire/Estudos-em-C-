#include <iostream> // Para std::cout, std::cerr
#include <fstream>  // Para std::ifstream
#include <string>   // Para std::string, std::getline
#include <vector>   // Para std::vector
#include <sstream>  // Para std::stringstream
#include <iomanip>  // Para std::fixed, std::setprecision
#include <cmath>    // Para std::sqrt, std::pow
#include <numeric>  // Para std::accumulate (para calcular soma)

// Estrutura para armazenar os dados de uma linha do CSV
struct StockData {
    std::string date;
    double close;
    long long volume;
    double dailyReturn;
    double volatility; // Novo campo para a volatilidade
};

// Função auxiliar para calcular o desvio padrão de um vetor de doubles
double calculateStandardDeviation(const std::vector<double>& data) {
    if (data.size() < 2) { // Desvio padrão requer pelo menos 2 pontos de dados
        return 0.0;
    }

    // 1. Calcular a Média
    double sum = std::accumulate(data.begin(), data.end(), 0.0);
    double mean = sum / data.size();

    // 2. Calcular a soma dos quadrados das diferenças em relação à média
    double squaredDiffSum = 0.0;
    for (double val : data) {
        squaredDiffSum += std::pow(val - mean, 2);
    }

    // 3. Dividir pela contagem (N-1 para desvio padrão amostral)
    // E 4. Tirar a raiz quadrada
    return std::sqrt(squaredDiffSum / (data.size() - 1));
}


int main() {
    std::string filename = "aapl_historical_data.csv";
    std::ifstream file(filename); // Abre o arquivo

    // Verifica se o arquivo foi aberto com sucesso
    if (!file.is_open()) {
        std::cerr << "Erro: Não foi possível abrir o arquivo " << filename << std::endl;
        return 1; // Retorna código de erro
    }

    std::vector<StockData> historicalData; // Vetor para armazenar todos os dados
    std::string line;

    // Lê e descarta a linha do cabeçalho
    std::getline(file, line);

    // Loop para ler cada linha do arquivo
    while (std::getline(file, line)) {
        std::stringstream ss(line); // Coloca a linha em um stringstream
        std::string segment;
        StockData data;

        // Extrai a data
        std::getline(ss, data.date, ',');

        // Extrai o preço de fechamento
        std::getline(ss, segment, ',');
        data.close = std::stod(segment); // Converte string para double

        // Extrai o volume
        std::getline(ss, segment, ',');
        data.volume = std::stoll(segment); // Converte string para long long

        data.dailyReturn = 0.0; // Inicializa o retorno diário
        data.volatility = 0.0;  // Inicializa a volatilidade
        historicalData.push_back(data); // Adiciona os dados ao vetor
    }

    file.close(); // Fecha o arquivo

    // --- Cálculo do Retorno Diário ---
    for (size_t i = 1; i < historicalData.size(); ++i) {
        double precoHoje = historicalData[i].close;
        double precoOntem = historicalData[i-1].close;

        if (precoOntem != 0) {
            historicalData[i].dailyReturn = ((precoHoje - precoOntem) / precoOntem) * 100.0;
        }
    }

    // --- Cálculo da Volatilidade Histórica (Janela Móvel) ---
    const int windowSize = 20; // Janela de 20 dias para calcular a volatilidade
    for (size_t i = windowSize - 1; i < historicalData.size(); ++i) {
        std::vector<double> returnsWindow;
        // Coleta os retornos dos últimos 'windowSize' dias
        for (int j = 0; j < windowSize; ++j) {
            returnsWindow.push_back(historicalData[i - j].dailyReturn);
        }
        // Calcula o desvio padrão e armazena
        historicalData[i].volatility = calculateStandardDeviation(returnsWindow);
    }


    // Imprime os dados lidos, retornos diários e volatilidade
    std::cout << "Dados lidos do arquivo " << filename << " com Retornos e Volatilidade (" << windowSize << " dias):" << std::endl;
    std::cout << "-------------------------------------------------------------------------------------" << std::endl;
    std::cout << std::left << std::setw(12) << "Data"
              << std::right << std::setw(12) << "Fechamento"
              << std::right << std::setw(15) << "Volume"
              << std::right << std::setw(15) << "Retorno (%)"
              << std::right << std::setw(15) << "Volatilidade" << std::endl;
    std::cout << "-------------------------------------------------------------------------------------" << std::endl;

    for (const auto& data : historicalData) {
        std::cout << std::left << std::setw(12) << data.date
                  << std::right << std::setw(12) << std::fixed << std::setprecision(2) << data.close
                  << std::right << std::setw(15) << data.volume;

        // Imprime o retorno diário
        if (data.dailyReturn != 0.0 || historicalData[0].date == data.date) {
             std::cout << std::right << std::setw(15) << std::fixed << std::setprecision(2) << data.dailyReturn;
        } else {
             std::cout << std::right << std::setw(15) << "N/A";
        }

        // Imprime a volatilidade
        if (data.volatility != 0.0 || historicalData[windowSize - 1].date == data.date) { // Para os primeiros dias sem janela completa
             std::cout << std::right << std::setw(15) << std::fixed << std::setprecision(2) << data.volatility << std::endl;
        } else {
             std::cout << std::right << std::setw(15) << "N/A" << std::endl;
        }
    }
    std::cout << "-------------------------------------------------------------------------------------" << std::endl;
    std::cout << "Total de " << historicalData.size() << " registros lidos." << std::endl;

    return 0; // Indica sucesso
}