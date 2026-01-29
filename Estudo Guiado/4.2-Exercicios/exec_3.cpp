/*
Conversor de Temperatura (Celsius para Fahrenheit):
* Peça ao usuário para digitar uma temperatura em graus Celsius (pode ser um número decimal).
* Converta essa temperatura para Fahrenheit usando a fórmula: Fahrenheit = Celsius * 1.8 + 32.
* Exiba tanto a temperatura original em Celsius quanto a convertida em Fahrenheit.
*/

#include <iostream>

// --- Feedback e Correções ---
/*
Feedback:
* Positivo: Excelente! Este código está perfeito. Você usou o tipo de dados `double` corretamente para lidar com números decimais, aplicou a fórmula de conversão de forma exata e a saída está clara.
*/

// --- Código Original (e Corrigido, pois já estava perfeito) ---
int main(){
  double celsius;

  std::cout << "Digite a temperatura em Celsius: ";
  std::cin >> celsius;

  double fahrenheit = celsius * 1.8 + 32;
  std::cout << "Celsius: " << celsius << "º" << " e Fahrenheit: " << fahrenheit << "º" << std::endl;

  return 0;
}
