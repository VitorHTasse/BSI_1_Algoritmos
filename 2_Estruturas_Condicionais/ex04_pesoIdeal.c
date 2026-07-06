// Calcula o peso ideal com base na altura e no sexo do usuário
#include <stdio.h>

void calculaPesoIdeal(float h, char sex){
    if(sex == 'm'){
        printf("Seu peso ideal e: %.2f kg\n", ((72.7 * h) - 58));
    } else if(sex == 'f'){
        printf("Seu peso ideal e: %.2f kg\n", ((62.1 * h) - 44.7));
    } else {
        printf("Digite um sexo valido: 'm' para masculino ou 'f' para feminino\n");
    }
}

int main() {
    char sex;
    float h;

    printf("Digite a altura (em metros) e o sexo ('f' = feminino; 'm' = masculino): ");
    scanf("%f %c", &h, &sex);

    calculaPesoIdeal(h, sex);

    return 0;
}
