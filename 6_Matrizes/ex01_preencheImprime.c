// Preenche e imprime uma matriz 3x2 de inteiros
#include <stdio.h>
#define LINHAS 3
#define COLUNAS 2

void preencheMatriz(int matriz[LINHAS][COLUNAS]){
    for(int i = 0; i < LINHAS; i++){
        for(int j = 0; j < COLUNAS; j++){
            printf("Digite o valor da linha %d, coluna %d: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }
}

void imprimeMatriz(int matriz[LINHAS][COLUNAS]){
    printf("\n--- Matriz Gerada ---\n");
    for(int i = 0; i < LINHAS; i++){
        printf("Linha %d: ", i);
        for(int j = 0; j < COLUNAS; j++){
            printf("%d \t", matriz[i][j]);
        }
        printf("\n");
    }
}

int main(){
    int matriz[LINHAS][COLUNAS];

    preencheMatriz(matriz);
    imprimeMatriz(matriz);

    return 0;
}
