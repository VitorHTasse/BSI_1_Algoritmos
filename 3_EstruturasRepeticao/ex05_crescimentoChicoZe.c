// Calcula em quantos anos Zé será maior que Chico, dadas as suas alturas e taxas de crescimento
#include <stdio.h>

int main() {
    float alturaChico = 1.50;
    float alturaZe = 1.40;
    int anos = 0;

    while(alturaZe <= alturaChico) {
        alturaChico += 0.02;
        alturaZe += 0.03;
        anos += 1;
    }

    printf("Serao necessarios %d anos para Ze ficar maior que Chico.\n", anos);
    printf("Altura final de Chico: %.2f(m)\n", alturaChico);
    printf("Altura final de Ze: %.2f(m)\n", alturaZe);

    return 0;
}
