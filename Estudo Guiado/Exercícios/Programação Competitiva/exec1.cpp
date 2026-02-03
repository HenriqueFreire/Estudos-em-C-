/*
  Desafio: Soma de Intervalos Rápida

  ## Enunciado

  Você receberá uma lista de N números inteiros positivos. Após a lista, você
receberá Q consultas. Cada consulta consiste em dois índices, A e B. Para cada
consulta, sua tarefa é calcular a soma de todos os números na lista do índice A
até o índice B (inclusive).

  Como N e Q podem ser muito grandes, uma solução que simplesmente itera pela
lista para cada consulta será lenta demais. Você precisa encontrar uma maneira
mais eficiente!

  ## Input

  - A primeira linha contém um inteiro N (1 <= N <= 200.000), o número de
elementos na lista.
  - A segunda linha contém N inteiros positivos separados por espaço (cada um
entre 1 e 1.000).
  - A terceira linha contém um inteiro Q (1 <= Q <= 200.000), o número de
consultas.
  - As próximas Q linhas contêm, cada uma, dois inteiros A e B separados por
espaço (0 <= A <= B < N), representando os índices da consulta.

  ## Output

  - Para cada consulta, imprima a soma dos elementos no intervalo [A, B] em uma
nova linha.

  ## Exemplo de Input

  8
  3 1 4 1 5 9 2 6
  3
  0 7
  1 3
  4 4

  ## Exemplo de Output

  31
  6
  5

  ## Dica de Performance

  - A soma dos elementos em um intervalo pode exceder a capacidade de um inteiro
de 32 bits. Use um tipo de dado maior, como 'long long' em C++, para armazenar
as somas.
  - Pense em como você pode pré-calcular alguns valores para que cada consulta
possa ser respondida em tempo constante (O(1)).
*/

#include <iostream>
#include <numeric>
#include <vector>

int main() {
  // Para otimizar a leitura de dados em C++ (importante em programação
  // competitiva)
  std::ios_base::sync_with_stdio(false);
  std::cin.tie(NULL);

  // 1. Leitura do número de elementos
  int n;
  std::cin >> n;

  // 2. Criação do vetor de soma de prefixos (prefix sum array)
  // Usamos 'long long' para garantir que a soma não exceda a capacidade do
  // tipo. O vetor tem tamanho n + 1 para simplificar a lógica de cálculo.
  // prefix_sum[0] será 0.
  // prefix_sum[i] armazenará a soma de todos os elementos de 0 a i-1 do vetor
  // original.
  std::vector<long long> prefix_sum(n + 1, 0);

  // 3. Leitura dos números e construção do vetor de soma de prefixos
  for (int i = 0; i < n; ++i) {
    int valor;
    std::cin >> valor;
    // A soma até o elemento atual é a soma até o anterior mais o valor atual.
    prefix_sum[i + 1] = prefix_sum[i] + valor;
  }

  // 4. Leitura do número de consultas
  int q;
  std::cin >> q;

  // 5. Processamento das consultas
  for (int i = 0; i < q; ++i) {
    int a, b;
    std::cin >> a >> b;

    // 6. Cálculo da soma do intervalo [a, b] em tempo O(1)
    // A soma de a até b é (soma de 0 até b) - (soma de 0 até a-1).
    // Em nosso vetor: prefix_sum[b + 1] - prefix_sum[a].
    long long resultado = prefix_sum[b + 1] - prefix_sum[a];

    // 7. Impressão do resultado
    std::cout << resultado << "\n";
  }

  return 0;
}