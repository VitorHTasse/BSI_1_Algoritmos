// Imprime uma contagem regressiva de 100 a 1
#include <stdio.h>

int main() {
    printf("Contagem de 100 a 1:\n");

    for(int index = 100; index >= 1; index--) {
        printf("%d\n", index);
    }

    return 0;
}
