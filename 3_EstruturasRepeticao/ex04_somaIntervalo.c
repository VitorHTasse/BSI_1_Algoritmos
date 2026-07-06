// Lê dois números inteiros e calcula a soma de todos os valores no intervalo
#include <stdio.h>

void somaIntervalo(int n1, int n2) {
    int soma = 0;

    if(n2 < n1) {
        for(; n2 <= n1; n2++) {
            soma += n2;
        }
    } else {
        for(; n1 <= n2; n1++) {
            soma += n1;
        }
    }
    printf("Soma = %d\n", soma);
}

int main() {
    int n1, n2;
    printf("Digite dois valores inteiros: ");
    scanf("%d %d", &n1, &n2);

    somaIntervalo(n1, n2);

    return 0;
}
