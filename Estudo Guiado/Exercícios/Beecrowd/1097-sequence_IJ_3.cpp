#include <iostream>

int main() {
  std::ios_base::sync_with_stdio(false); 
  std::cin.tie(nullptr);                 

  for (int I = 1; I <= 9; I += 2) {
    int J_start = I + 6;
    for (int J = J_start; J >= J_start - 2; --J) {
      std::cout << "I=" << I << " J=" << J << '\n';
    }
  }

  return 0;
}