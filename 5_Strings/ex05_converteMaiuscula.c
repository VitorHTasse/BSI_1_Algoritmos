// Converte uma string inteira para letras maiusculas
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#define TAM 1000

void maiuscula(char *texto) {
    int tamRealTxt = strlen(texto);
    char aux[tamRealTxt + 1];

    for(int i = 0; i < tamRealTxt; i++) {
        aux[i] = toupper(texto[i]);
    }
    aux[tamRealTxt] = '\0';

    printf("Texto em maiusculo: %s\n", aux);
}

int main() {
    char texto[TAM];

    printf("Digite um texto: ");
    gets(texto);

    maiuscula(texto);

    return 0;
}
