#include <iostream>
#include <iomanip>

int main() {
  std::ios_base::sync_with_stdio(false);
  std::cin.tie(NULL);
  
  int code1, units1, code2, units2;
  double price1, price2;

  std::cin >> code1 >> units1 >> price1;
  std::cin >> code2 >> units2 >> price2;

  double total_amount = (units1 * price1) + (units2 * price2);

  std::cout << std::fixed << std::setprecision(2);
  std::cout << "VALOR A PAGAR: R$ " << total_amount << '\n';

  return 0;
}
