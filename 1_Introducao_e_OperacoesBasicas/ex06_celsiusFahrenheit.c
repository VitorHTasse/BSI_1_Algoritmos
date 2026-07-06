// Converte temperatura de Celsius para Fahrenheit
#include <stdio.h>

int main() {
    float C, F;

    printf("Digite a temperatura em Celsius: ");
    scanf("%f", &C);

    F = (9.0 * C + 160) / 5.0;

    printf("A temperatura %.2fC equivale em Fahrenheit a: %.2fF\n", C, F);

    return 0;
}
