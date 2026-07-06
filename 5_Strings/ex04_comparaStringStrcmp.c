// Compara duas strings utilizando a biblioteca nativa string.h
#include <stdio.h>
#include <string.h>
#define TAM 200

void comparaStringsStrcmp(char *entrada1, char *entrada2) {
    if(strcmp(entrada1, entrada2) == 0) {
        printf("As strings sao iguais.\n");
    } else {
        printf("As strings nao sao iguais.\n");
    }
}

int main() {
    char entrada1[TAM], entrada2[TAM];

    printf("Digite a primeira string: ");
    gets(entrada1);
    printf("Digite a segunda string: ");
    gets(entrada2);

    comparaStringsStrcmp(entrada1, entrada2);

    return 0;
}
