// Uso de Matriz 3D (Linhas, Colunas e Camadas) para gerenciar provas, alunos e matérias
#include <stdio.h>

#define LINHAS 3  // Materias
#define COLUNAS 2 // Alunos
#define CAMADAS 3 // Provas

void preencheMatriz(int matriz[LINHAS][COLUNAS][CAMADAS]){
    for(int i = 0; i < LINHAS; i++){
        for(int j = 0; j <
        COLUNAS; j++){
            for(int k = 0; k < CAMADAS; k++){
                printf("Materia %d | Aluno %d | Prova %d -> Digite a nota: ", i, j, k);
                scanf("%d", &matriz[i][j][k]);
            }
        }
    }
}

void calculaMedia(int matriz[LINHAS][COLUNAS][CAMADAS], float mediaMateria[LINHAS][COLUNAS]){
    for(int i = 0; i < LINHAS; i++){
        for(int j = 0; j < COLUNAS; j++){
            mediaMateria[i][j] = (matriz[i][j][0] + matriz[i][j][1] + matriz[i][j][2]) / 3.0;
        }
    }
}

void imprimeMedia(float mediaMateria[LINHAS][COLUNAS]){
    printf("\n--- Situacao Final dos Alunos ---\n");
    for(int j = 0; j < COLUNAS; j++){
        if(mediaMateria[0][j] >= 60 && mediaMateria[1][j] >= 60 && mediaMateria[2][j] >= 60){
            float mediaGeral = (mediaMateria[0][j] + mediaMateria[1][j] + mediaMateria[2][j]) / 3.0;
            printf("Aluno %d: APROVADO, obteve media geral: %.2f\n", j, mediaGeral);
        } else {
            float mediaGeral = (mediaMateria[0][j] + mediaMateria[1][j] + mediaMateria[2][j]) / 3.0;
            printf("Aluno %d: REPROVADO, obteve media geral: %.2f\n", j, mediaGeral);
        }
    }
}

int main(){
    int matriz[LINHAS][COLUNAS][CAMADAS];
    float mediaMateria[LINHAS][COLUNAS];

    printf("--- Cadastro de Notas ---\n");
    preencheMatriz(matriz);

    calculaMedia(matriz, mediaMateria);
    imprimeMedia(mediaMateria);

    return 0;
}
