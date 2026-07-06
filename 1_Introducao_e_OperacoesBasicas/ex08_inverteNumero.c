// Inverte a ordem de um número de três algarismos
#include <stdio.h>

int main() {
    int n1;

    printf("Digite um numero c/ tres algarismos: ");
    scanf("%d", &n1);

    int cent = n1 / 100 % 10;
    int dez = n1 / 10 % 10;
    int unid = n1 % 10;

    printf("A ordem inversa do numero %d, e: %d%d%d\n", n1, unid, dez, cent);

    return 0;
}
