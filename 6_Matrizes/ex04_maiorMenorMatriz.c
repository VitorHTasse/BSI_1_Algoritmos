// Encontra e retorna o maior e o menor valor armazenados dentro de uma matriz
#include <stdio.h>
#define LINHAS 3
#define COLUNAS 3

void preencheMatriz(int matriz[LINHAS][COLUNAS]){
    for(int i = 0; i < LINHAS; i++){
        for(int j = 0; j < COLUNAS; j++){
            printf("Digite o valor de posicao linha %d, coluna %d: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }
}

int verificaMaior(int matriz[LINHAS][COLUNAS]){
    int maior = matriz[0][0];
    for(int i = 0; i < LINHAS; i++){
        for(int j = 0; j < COLUNAS; j++){
            if(matriz[i][j] > maior){
                maior = matriz[i][j];
            }
        }
    }
    return maior;
}

int verificaMenor(int matriz[LINHAS][COLUNAS]){
    int menor = matriz[0][0];
    for(int i = 0; i < LINHAS; i++){
        for(int j = 0; j < COLUNAS; j++){
            if(matriz[i][j] < menor){
                menor = matriz[i][j];
            }
        }
    }
    return menor;
}

int main(){
    int matriz[LINHAS][COLUNAS];

    preencheMatriz(matriz);

    printf("\nO maior valor encontrado na matriz e: %d\n", verificaMaior(matriz));
    printf("O menor valor encontrado na matriz e: %d\n", verificaMenor(matriz));

    return 0;
}
