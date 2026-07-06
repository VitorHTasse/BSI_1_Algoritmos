// Lê dois números e realiza a divisão garantindo que o divisor não seja zero
#include <stdio.h>

int main() {
    float n1, n2;

    printf("Digite o numerador: ");
    scanf("%f", &n1);
    printf("Digite o denominador: ");
    scanf("%f", &n2);

    if(n2 != 0){
        float result = n1/n2;
        printf("Resultado de %.2f dividido por %.2f: %.2f\n", n1, n2, result);
    } else {
        printf("O valor %.2f não foi dividido, o denominador deve ser diferente de 0\n", n1);
    }

    return 0;
}
