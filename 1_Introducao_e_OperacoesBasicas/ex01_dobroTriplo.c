// Lê um número e exibe o dobro, triplo e quádruplo
#include <stdio.h>

int main() {
    int num;
    printf("Digite um numero: ");
    scanf("%d", &num);

    printf("O dobro de %d e %d\n", num, (num * 2));
    printf("O triplo de %d e %d\n", num, (num * 3));
    printf("O quadruplo de %d e %d\n", num, (num * 4));

    return 0;
}
