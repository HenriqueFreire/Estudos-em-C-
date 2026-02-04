#include <iostream>
#include <iomanip>
#include <string>

int main() {
  std::string name;
  double fixed_salary;
  double total_sales;

  std::cin >> name;
  std::cin >> fixed_salary;
  std::cin >> total_sales;

  double final_salary = fixed_salary + (total_sales * 0.15);

  std::cout << std::fixed << std::setprecision(2);
  std::cout << "TOTAL = R$ " << final_salary << '\n';

  return 0;
}

