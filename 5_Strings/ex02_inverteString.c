// Imprime uma string em ordem invertida
#include <stdio.h>
#include <string.h>
#define TAM 200

void imprimeStringInvertida(char *entrada) {
    int tamReal = strlen(entrada);

    printf("String invertida: ");
    for(int i = tamReal - 1; i >= 0; i--) {
        printf("%c", entrada[i]);
    }
    printf("\n");
}

int main() {
    char entrada[TAM];

    printf("Digite uma palavra: ");
    gets(entrada);

    imprimeStringInvertida(entrada);

    return 0;
}
