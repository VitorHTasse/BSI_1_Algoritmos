// Verifica se um número inteiro é divisível por 2 (se é par)
#include <stdio.h>

void informaDivisaoDois(int num){
    if(num % 2 == 0){
        printf("O numero %d e divisivel por 2\n", num);
    } else {
        printf("O numero %d nao e divisivel por 2\n", num);
    }
}

int main() {
    int n1;

    printf("Digite um numero inteiro: ");
    scanf("%d", &n1);

    informaDivisaoDois(n1);

    return 0;
}
