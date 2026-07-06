// Lê dois números inteiros e imprime todos os números no intervalo entre eles
#include <stdio.h>

void intervalo(int n1, int n2) {
    if(n2 < n1) {
        for(; n2 <= n1; n2++) {
            printf("%d\n", n2);
        }
    } else {
        for(; n1 <= n2; n1++) {
            printf("%d\n", n1);
        }
    }
}

int main() {
    int n1, n2;
    printf("Digite dois valores inteiros: ");
    scanf("%d %d", &n1, &n2);

    intervalo(n1, n2);

    return 0;
}
