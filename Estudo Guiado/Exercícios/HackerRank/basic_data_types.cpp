#include <iostream> // Não estritamente necessário para scanf/printf, mas boa prática
#include <cstdio>   // Para scanf e printf

int main() {
    // Declarar as variáveis para cada tipo de dado
    int i;
    long l;
    char c;
    float f;
    double d;

    // Ler os valores usando scanf
    // %d para int
    // %ld para long
    // ' %c' para char (o espaço antes de %c é crucial para consumir qualquer whitespace,
    // incluindo o newline deixado pelo input anterior, antes de ler o caractere)
    // %f para float
    // %lf para double
    scanf("%d %ld %c %f %lf", &i, &l, &c, &f, &d);

    // Imprimir cada valor em uma nova linha usando printf
    // %d para int
    // %ld para long
    // %c para char
    // %.3f para float com 3 casas decimais
    // %.9lf para double com 9 casas decimais
    printf("%d\n", i);
    printf("%ld\n", l);
    printf("%c\n", c);
    printf("%.3f\n", f);
    printf("%.9lf\n", d);

    return 0;
}
