// Verifica se um número inteiro é divisível por 2 e por 3 ao mesmo tempo
#include <stdio.h>

void informaDivisaoDoisTres(int num){
    if(num % 2 == 0 && num % 3 == 0){
        printf("O numero %d e divisivel por 2 e por 3\n", num);
    } else {
        printf("O numero %d nao e divisivel por 2 e/ou por 3 simultaneamente\n", num);
    }
}

int main() {
    int n1;

    printf("Digite um numero inteiro: ");
    scanf("%d", &n1);

    informaDivisaoDoisTres(n1);

    return 0;
}
