// Imprime os números naturais de 0 até N (Ordem Crescente)
#include <stdio.h>

void natural(int n1) {
    if (n1 < 0) {
        return;
    } else {
        natural(n1 - 1);
        printf("%d \n", n1);
    }
}

int main() {
    int n1;
    printf("Digite um numero natural: ");
    scanf("%d", &n1);

    printf("--- Numeros em ordem crescente ---\n");
    natural(n1);

    return 0;
}
