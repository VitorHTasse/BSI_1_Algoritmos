// Analisa um ângulo e informa em qual quadrante ou eixo ele se encontra
#include <stdio.h>

int main(){
    float angulo;

    printf("Digite o valor do angulo: ");
    if(scanf("%f", &angulo) != 1){
        printf("Digite um valor valido, o angulo deve ser um numero\n");
        return 1;
    }

    if(angulo == 0.0 || angulo == 90.0 || angulo == 180.0 || angulo == 270.0 || angulo == 360.0){
        printf("O angulo de %.2f graus se encontra sobre o eixo\n", angulo);
    } else if(angulo > 0.0 && angulo < 90.0){
        printf("O angulo de %.2f graus se encontra no primeiro quadrante\n", angulo);
    } else if(angulo > 90.0 && angulo < 180.0){
        printf("O angulo de %.2f graus se encontra no segundo quadrante\n", angulo);
    } else if(angulo > 180.0 && angulo < 270.0){
        printf("O angulo de %.2f graus se encontra no terceiro quadrante\n", angulo);
    } else if(angulo > 270.0 && angulo < 360.0){
        printf("O angulo de %.2f graus se encontra no quarto quadrante\n", angulo);
    } else {
        printf("Angulo invalido (deve estar entre 0 e 360)\n");
    }

    return 0;
}
