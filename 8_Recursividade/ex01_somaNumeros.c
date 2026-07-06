// Calcula a soma de todos os números de 1 até N usando recursividade
#include <stdio.h>

int somanum(int n1) {
    if (n1 <= 1) {
        return n1;
    } else {
        return n1 + somanum(n1 - 1);
    }
}

int main() {
    int n1;
    printf("Digite um numero: ");
    scanf("%d", &n1);

    printf("O resultado da soma recursiva e: %d\n", somanum(n1));

    return 0;
}
