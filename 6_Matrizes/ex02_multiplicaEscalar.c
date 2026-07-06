// Multiplica todos os valores de uma matriz por um número escalar
#include <stdio.h>
#define LINHAS 3
#define COLUNAS 2

void preencheMatriz(float matriz[LINHAS][COLUNAS]){
    for(int i = 0; i < LINHAS; i++){
        for(int j = 0; j < COLUNAS; j++){
            printf("Digite o valor de posicao linha %d, coluna %d: ", i, j);
            scanf("%f", &matriz[i][j]);
        }
    }
}

void imprimeMatriz(float matriz[LINHAS][COLUNAS]){
    for(int i = 0; i < LINHAS; i++){
        printf("Linha %d: ", i);
        for(int j = 0; j < COLUNAS; j++){
            printf("%.2f \t", matriz[i][j]);
        }
        printf("\n");
    }
}

void multiplicaMatrizPeloEscalar(float matriz[LINHAS][COLUNAS], int escalar){
    for(int i = 0; i < LINHAS; i++){
        for(int j = 0; j < COLUNAS; j++){
            matriz[i][j] = matriz[i][j] * ((float)escalar);
        }
    }
    printf("\n--- Matriz Multiplicada pelo Escalar (%d) ---\n", escalar);
    imprimeMatriz(matriz);
}

int main(){
    float matriz[LINHAS][COLUNAS];
    int escalar;

    preencheMatriz(matriz);

    printf("\nDigite o valor do escalar: ");
    scanf("%d", &escalar);

    multiplicaMatrizPeloEscalar(matriz, escalar);

    return 0;
}
