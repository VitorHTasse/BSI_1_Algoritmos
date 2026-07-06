#include <stdio.h>
#define TAM 5

int main() {
    int vetor[TAM];

    printf("--- Preenchendo o vetor de %d posicoes ---\n", TAM);
    for(int i = 0; i < TAM; i++) {
        printf("Posicao %d: ", i);
        scanf("%d", &vetor[i]);
    }

    printf("\n--- Valores armazenados no vetor ---\n");
    for(int i = 0; i < TAM; i++) {
        printf("vetor[%d] = %d\n", i, vetor[i]);
    }

    return 0;
}
