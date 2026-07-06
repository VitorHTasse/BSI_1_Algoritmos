// Imprime os números pares de 1 a 100
#include <stdio.h>

int main() {
    printf("Numeros pares de 1 a 100:\n");
    int num = 1;

    while(num <= 100) {
        if(num % 2 == 0) {
            printf("%d\n", num);
        }
        num++;
    }

    return 0;
}
