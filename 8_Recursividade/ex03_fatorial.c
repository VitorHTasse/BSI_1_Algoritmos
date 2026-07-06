// Calcula o Fatorial de um número de forma recursiva
#include <stdio.h>

int fatorial(int n1) {
    if (n1 == 1 || n1 == 0) {
        return 1;
    } else {
        return n1 * fatorial(n1 - 1);
    }
}

int main() {
    int n1;
    printf("Digite um numero para calcular o fatorial: ");
    scanf("%d", &n1);

    printf("O fatorial de %d e: %d\n", n1, fatorial(n1));

    return 0;
}
