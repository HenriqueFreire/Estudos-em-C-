#include <iomanip>
#include <iostream>

int main() {
  int N;
  std::cin >> N;

  for (int i = 0; i < N; ++i) {
    int X, Y;
    std::cin >> X >> Y; 

    if (Y == 0) {
      std::cout << "divisao impossivel\n";
    } else {
      double result = static_cast<double>(X) / Y;

      std::cout << std::fixed << std::setprecision(1) << result << "\n";
    }
  }

  return 0;
}
