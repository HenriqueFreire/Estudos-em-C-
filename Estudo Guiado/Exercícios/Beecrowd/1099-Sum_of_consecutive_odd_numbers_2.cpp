#include <iostream>
#include <algorithm> 

int main() {
  std::ios_base::sync_with_stdio(false); 
  std::cin.tie(nullptr);                 

  int N;
  std::cin >> N; 

  for (int k = 0; k < N; ++k) { 
    int X, Y;
    std::cin >> X >> Y; 

    
    
    int min_val = std::min(X, Y);
    int max_val = std::max(X, Y);

    int sum_of_odds = 0; 

    for (int i = min_val + 1; i < max_val; ++i) {
      if (i % 2 != 0) { 
        sum_of_odds += i;
      }
    }

    std::cout << sum_of_odds << '\n'; 
  }
  return 0;
}