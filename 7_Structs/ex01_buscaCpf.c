// Cadastro e busca de dados (CPF e Telefone) utilizando vetores de Structs
#include <stdio.h>
#include <string.h>

typedef struct {
    char cpf[4];
    char telefone[5];
} typeDados;

int buscaCPF(typeDados dados[], int quantDados, char cpfProcurado[]) {
    for(int i = 0; i < quantDados; i++) {
        if(strcmp(dados[i].cpf, cpfProcurado) == 0) {
            return i;
        }
    }
    return -1;
}

int main() {
    int quantDados = 3;
    typeDados dados[quantDados];

    printf("--- Preenchendo o Banco de Dados ---\n");
    for(int i = 0; i < quantDados; i++) {
        printf("\nContato de indice %d\n", i);
        printf("Digite o CPF: ");
        gets(dados[i].cpf);
        printf("Digite o telefone: ");
        gets(dados[i].telefone);
    }

    char cpfProcurado[4];
    printf("\n--- Busca de Contato ---\n");
    printf("Digite o CPF que deseja buscar: ");
    gets(cpfProcurado);

    int indice = buscaCPF(dados, quantDados, cpfProcurado);

    if(indice != -1) {
        printf("\n!SUCESSO! CPF encontrado no indice %d!\n", indice);
        printf("Telefone correspondente: %s\n", dados[indice].telefone);
    } else {
        printf("\n!ERRO! O CPF '%s' nao foi encontrado no sistema.\n", cpfProcurado);
    }

    return 0;
}
