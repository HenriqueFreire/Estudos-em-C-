#include <iostream>
#include <iomanip>
#include <cmath>

int main() {
  std::ios_base::sync_with_stdio(false);
  std::cin.tie(NULL);

  const double PI = 3.14159;
  double a, b, c;

  std::cin >> a >> b >> c;

  double area_triangulo = (a * c) / 2.0;
  std::cout << "TRIANGULO: " << std::fixed << std::setprecision(3) << area_triangulo << '\n';

  double area_circulo = PI * std::pow(c, 2);
  std::cout << "CIRCULO: " << std::fixed << std::setprecision(3) << area_circulo << '\n';

  double area_trapezio = ((a + b) * c) / 2.0;
  std::cout << "TRAPEZIO: " << std::fixed << std::setprecision(3) << area_trapezio << '\n';

  double area_quadrado = b * b;
  std::cout << "QUADRADO: " << std::fixed << std::setprecision(3) << area_quadrado << '\n';

  double area_retangulo = a * b;
  std::cout << "RETANGULO: " << std::fixed << std::setprecision(3) << area_retangulo << '\n';

  return 0;
}
