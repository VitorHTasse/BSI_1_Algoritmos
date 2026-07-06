#include <stdio.h>

int retornaIndiceMaior(float *numeros, int tam) {
    printf("Digite o valor de indice 0: ");
    scanf("%f", &numeros[0]);

    float maior = numeros[0];
    int indice = 0;

    for(int i = 1; i < tam; i++) {
        printf("Digite o valor de indice %d: ", i);
        scanf("%f", &numeros[i]);

        if(numeros[i] > maior) {
            maior = numeros[i];
            indice = i;
        }
    }
    return indice;
}

int main() {
    int tam;
    printf("Digite o tamanho do vetor: ");
    scanf("%d", &tam);

    if(tam <= 0) {
        printf("Tamanho invalido.\n");
        return 1;
    }

    float numeros[tam];
    int maiorIndice = retornaIndiceMaior(numeros, tam);

    printf("\nO maior valor encontrado esta no indice: %d\n", maiorIndice);

    return 0;
}
