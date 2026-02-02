#include <iostream> // Para std::cin, std::cout
#include <algorithm> // Para std::max (opcional, pode-se usar if/else)

// Função para encontrar o maior de quatro inteiros
int max_of_four(int a, int b, int c, int d) {
    int max_val = a; // Assume que 'a' é o maior inicialmente

    if (b > max_val) {
        max_val = b;
    }
    if (c > max_val) {
        max_val = c;
    }
    if (d > max_val) {
        max_val = d;
    }
    return max_val;

    // Alternativamente, usando std::max (mais conciso):
    // return std::max({a, b, c, d}); // Requer C++11 ou superior e <algorithm>
}

int main() {
    // Otimização de I/O
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int a, b, c, d;
    // Lê os quatro inteiros
    std::cin >> a >> b >> c >> d;

    // Chama a função e imprime o resultado
    int ans = max_of_four(a, b, c, d);
    std::cout << ans << '\n';

    return 0;
}