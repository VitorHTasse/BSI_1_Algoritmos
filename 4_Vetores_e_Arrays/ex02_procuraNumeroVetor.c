#include <stdio.h>
int procuraNumerosVetor(int *numeros, int tam, int valor) {
    int iguais = 0;

    for(int i = 0; i < tam; i++) {
        if(numeros[i] == valor) {
            iguais++;
        }
    }
    return iguais;
}

int main() {
    int tam, valorProcurado;

    printf("Digite o tamanho do vetor: ");
    scanf("%d", &tam);

    if(tam <= 0) {
        printf("Tamanho invalido.\n");
        return 1;
    }

    int numeros[tam];

    printf("\n--- Preenchendo o Vetor ---\n");
    for(int i = 0; i < tam; i++) {
        printf("Digite o valor de posicao %d: ", i);
        scanf("%d", &numeros[i]);
    }

    printf("\nDigite o valor que deseja procurar no vetor: ");
    scanf("%d", &valorProcurado);

    int qtd = procuraNumerosVetor(numeros, tam, valorProcurado);

    if (qtd > 0) {
        printf("O valor %d aparece %d vez(es) no vetor.\n", valorProcurado, qtd);
    } else {
        printf("O valor %d nao foi encontrado no vetor.\n", valorProcurado);
    }

    return 0;
}
