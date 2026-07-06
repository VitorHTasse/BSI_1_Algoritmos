// Calcula o volume de uma caixa em litros
#include <stdio.h>

float calcularVolume(float l, float h, float c) {
    float vol = l * h * c;
    vol /= 1000.0;
    return vol;
}

int main() {
    float larg, alt, comp;

    printf("Digite a altura, a largura e comprimento (em cm): ");
    scanf("%f %f %f", &larg, &alt, &comp);

    printf("O volume da caixa e %.2f litros.\n", calcularVolume(larg, alt, comp));

    return 0;
}
