// Gera a matriz transposta (inverte linhas por colunas)
#include <stdio.h>
#define LINHAS 3
#define COLUNAS 2

void preencheMatriz(int matriz[LINHAS][COLUNAS]){
    for(int i = 0; i < LINHAS; i++){
        for(int j = 0; j < COLUNAS; j++){
            printf("Digite o valor de posicao linha %d, coluna %d: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }
}

void inverteMatriz(int matriz[LINHAS][COLUNAS], int matrizInversa[COLUNAS][LINHAS]){
    for(int i = 0; i < LINHAS; i++){
        for(int j = 0; j < COLUNAS; j++){
            matrizInversa[j][i] = matriz[i][j];
        }
    }
}

void imprimeMatrizInvertida(int matrizInversa[COLUNAS][LINHAS]){
    printf("\n--- Matriz Transposta (%dx%d) ---\n", COLUNAS, LINHAS);
    for(int i = 0; i < COLUNAS; i++){
        printf("Linha %d: ", i);
        for(int j = 0; j < LINHAS; j++){
            printf("%d \t", matrizInversa[i][j]);
        }
        printf("\n");
    }
}

int main(){
    int matriz[LINHAS][COLUNAS];
    int matrizInversa[COLUNAS][LINHAS];

    preencheMatriz(matriz);
    inverteMatriz(matriz, matrizInversa);
    imprimeMatrizInvertida(matrizInversa);

    return 0;
}
