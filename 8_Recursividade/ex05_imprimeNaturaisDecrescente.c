// Imprime os números naturais de N até 0 (Ordem Decrescente)
#include <stdio.h>

void natural(int n1) {
    if (n1 < 0) {
        return;
    } else {
        printf("%d \n", n1);
        natural(n1 - 1);
    }
}

int main() {
    int n1;
    printf("Digite um numero natural: ");
    scanf("%d", &n1);

    printf("--- Numeros em ordem decrescente ---\n");
    natural(n1);

    return 0;
}
