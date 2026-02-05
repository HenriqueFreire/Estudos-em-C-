#include <iostream>

int main() {
  std::ios_base::sync_with_stdio(false);
  std::cin.tie(nullptr);

  for (int I = 1; I <= 9; I += 2) {
    for (int J = 7; J >= 5; --J) {
      std::cout << "I=" << I << " J=" << J << '\n';
    }
  }

  return 0;
}