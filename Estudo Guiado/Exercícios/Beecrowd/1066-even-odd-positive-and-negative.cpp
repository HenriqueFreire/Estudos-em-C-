#include <iostream>

int main() {
  std::ios_base::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int temp;
  int even_count = 0;
  int odd_count = 0;
  int positive_count = 0;
  int negative_count = 0;

  for (size_t i = 0; i < 5; ++i) {
    std::cin >> temp;

    if (temp % 2 == 0) {
      even_count++;
    } else {
      odd_count++;
    }

    if (temp > 0) {
      positive_count++;
    } else if (temp < 0) {
      negative_count++;
    }
  }

  std::cout << even_count << " valor(es) par(es)\n";
  std::cout << odd_count << " valor(es) impar(es)\n";
  std::cout << positive_count << " valor(es) positivo(s)\n";
  std::cout << negative_count << " valor(es) negativo(s)\n";

  return 0;
}