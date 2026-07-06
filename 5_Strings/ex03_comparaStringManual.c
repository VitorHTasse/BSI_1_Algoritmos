// Compara duas strings caractere por caractere manualmente (sem usar a funcao strcmp)
#include <stdio.h>
#define TAM 200

int comparaStrings(char *entrada1, char *entrada2) {
    for(int pos = 0; entrada1[pos] != '\0'; pos++) {
        if(entrada1[pos] != entrada2[pos]) {
            printf("As strings nao sao iguais.\n");
            return 1;
        }
    }
    printf("As strings sao iguais.\n");
    return 0;
}

int main() {
    char entrada1[TAM], entrada2[TAM];

    printf("Digite a primeira string: ");
    gets(entrada1);
    printf("Digite a segunda string: ");
    gets(entrada2);

    comparaStrings(entrada1, entrada2);

    return 0;
}
