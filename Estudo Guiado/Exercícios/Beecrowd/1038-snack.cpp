#include <iostream>
#include <iomanip> 
#include <array>  

struct Item {
  int codigo;
  double preco;
};

int main() {
  std::array<Item, 5> tabelaPrecos = {
    Item{1, 4.00},
    Item{2, 4.50},
    Item{3, 5.00},
    Item{4, 2.00},
    Item{5, 1.50}
  };

  int codigoProduto;
  int quantidade;
  std::cin >> codigoProduto >> quantidade;

  double total = 0.0;

  for (const auto& item : tabelaPrecos) {
    if (item.codigo == codigoProduto) {
      total = item.preco * quantidade;
      break; 
    }
  }

  std::cout << std::fixed << std::setprecision(2);
  std::cout << "Total: R$ " << total << '\n';

  return 0;
}