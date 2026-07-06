// Conta a quantidade de vogais em uma string
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#define TAM 200

int retornaQuantVogais(char *entrada) {
    int cont = 0;
    for(int i = 0; entrada[i] != '\0'; i++) {
        char caract = tolower(entrada[i]);
        if(caract == 'a' || caract == 'e' || caract == 'i' || caract == 'o' || caract == 'u') {
            cont++;
        }
    }
    return cont;
}

int main() {
    char entrada[TAM];

    printf("Digite um texto: ");
    gets(entrada);

    printf("A string contem %d vogais.\n", retornaQuantVogais(entrada));

    return 0;
}
