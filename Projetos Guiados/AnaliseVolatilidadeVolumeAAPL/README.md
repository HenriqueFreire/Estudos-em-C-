# Análise de Volatilidade e Volume da AAPL

Este projeto tem como objetivo implementar em C++ um modelo básico para analisar a volatilidade e o volume de negociação da ação da Apple (AAPL), buscando entender como esses indicadores podem ser usados em estratégias de trading.

## Conceitos Financeiros Abordados:

1.  **Preço de Fechamento (Closing Price):** O preço final da ação em um dia de negociação.
2.  **Retorno Diário (Daily Return):** A mudança percentual no preço da ação de um dia para o outro.
    *   `Retorno = ((Preço Hoje - Preço Ontem) / Preço Ontem) * 100`
3.  **Volatilidade Histórica:** Medida da variação do preço de um ativo ao longo do tempo. Será calculada usando o desvio padrão dos retornos diários em uma janela móvel.
4.  **Volume de Negociação:** O número total de ações negociadas em um período. Será analisado através de uma média móvel de volume.

## Objetivo do Projeto:

*   Aprender a ler dados de um arquivo CSV em C++.
*   Implementar cálculos financeiros básicos (retornos, desvio padrão para volatilidade, médias móveis).
*   Entender como C++ é aplicado em cenários de modelagem financeira.
*   Explorar a relação entre volatilidade, volume e movimentos de preço.

## Estrutura do Projeto:

*   `main.cpp`: O código principal da aplicação.
*   `aapl_historical_data.csv`: Arquivo CSV contendo dados históricos de preço e volume da AAPL.
*   `README.md`: Este arquivo.
