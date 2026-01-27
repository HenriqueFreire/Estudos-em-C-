#include <iostream> // Para std::cout

int main() {
    int a = 10;
    int b = 3;
    int resultado;
    bool booleano1, booleano2;

    std::cout << "--- Operadores Aritméticos ---" << std::endl;
    resultado = a + b;
    std::cout << a << " + " << b << " = " << resultado << std::endl; // 10 + 3 = 13
    resultado = a - b;
    std::cout << a << " - " << b << " = " << resultado << std::endl; // 10 - 3 = 7
    resultado = a * b;
    std::cout << a << " * " << b << " = " << resultado << std::endl; // 10 * 3 = 30
    resultado = a / b; // Divisão inteira
    std::cout << a << " / " << b << " = " << resultado << std::endl; // 10 / 3 = 3
    resultado = a % b;
    std::cout << a << " % " << b << " = " << resultado << std::endl; // 10 % 3 = 1
    std::cout << std::endl;

    std::cout << "--- Operadores de Atribuição ---" << std::endl;
    int x = 5;
    std::cout << "x inicial: " << x << std::endl; // x inicial: 5
    x += 3; // x = x + 3;
    std::cout << "x depois de x += 3: " << x << std::endl; // x depois de x += 3: 8
    x *= 2; // x = x * 2;
    std::cout << "x depois de x *= 2: " << x << std::endl; // x depois de x *= 2: 16
    std::cout << std::endl;

    std::cout << "--- Operadores de Comparação ---" << std::endl;
    std::cout << a << " == " << b << " é " << (a == b ? "true" : "false") << std::endl; // false
    std::cout << a << " != " << b << " é " << (a != b ? "true" : "false") << std::endl; // true
    std::cout << a << " > " << b << " é " << (a > b ? "true" : "false") << std::endl;   // true
    std::cout << a << " <= " << b << " é " << (a <= b ? "true" : "false") << std::endl; // false
    std::cout << std::endl;

    std::cout << "--- Operadores Lógicos ---" << std::endl;
    booleano1 = (a > 5 && b < 5); // (10 > 5 E 3 < 5) -> true E true -> true
    std::cout << "(a > 5 && b < 5) é " << (booleano1 ? "true" : "false") << std::endl; // true
    booleano2 = (a < 5 || b > 5); // (10 < 5 OU 3 > 5) -> false OU false -> false
    std::cout << "(a < 5 || b > 5) é " << (booleano2 ? "true" : "false") << std::endl; // false
    std::cout << "!(a == b) é " << (!(a == b) ? "true" : "false") << std::endl; // !(false) -> true
    std::cout << std::endl;

    std::cout << "--- Operadores de Incremento/Decremento ---" << std::endl;
    int contador = 0;
    std::cout << "Contador inicial: " << contador << std::endl; // 0

    std::cout << "Pós-incremento (contador++): " << contador++ << std::endl; // Imprime 0, depois contador vira 1
    std::cout << "Contador depois do pós-incremento: " << contador << std::endl; // 1

    std::cout << "Pré-incremento (++contador): " << ++contador << std::endl; // Contador vira 2, depois imprime 2
    std::cout << "Contador depois do pré-incremento: " << contador << std::endl; // 2

    int outroContador = 5;
    std::cout << "Pós-decremento (outroContador--): " << outroContador-- << std::endl; // Imprime 5, depois outroContador vira 4
    std::cout << "Pré-decremento (--outroContador): " << --outroContador << std::endl; // outroContador vira 3, depois imprime 3
    std::cout << std::endl;

    return 0;
}