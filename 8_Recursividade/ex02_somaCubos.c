// Calcula a soma dos cubos de todos os números de 1 até N
#include <stdio.h>

int somacubo(int n1) {
    if (n1 <= 1) {
        return n1;
    } else {
        return (n1 * n1 * n1) + somacubo(n1 - 1);
    }
}

int main() {
    int n1;
    printf("Digite um numero: ");
    scanf("%d", &n1);

    printf("A soma dos cubos ate %d e: %d\n", n1, somacubo(n1));

    return 0;
}
