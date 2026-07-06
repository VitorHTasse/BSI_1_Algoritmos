// Menu de conversão de metros para cm, mm ou km
#include <stdio.h>

int main() {
    float metro;
    int opcao;

    printf("Digite um valor (em metros): ");
    scanf("%f", &metro);

    printf("\nMenu de opcoes:\n");
    printf(" 1. Converter para centimetro\n");
    printf(" 2. Converter para milimetro\n");
    printf(" 3. Converter para quilometro\n");
    printf("Digite uma opcao: ");
    scanf("%d", &opcao);

    switch(opcao) {
        case 1:
            printf("%.2f metros equivale a %.2f centimetros\n", metro, (metro * 100));
            break;
        case 2:
            printf("%.2f metros equivale a %.2f milimetros\n", metro, (metro * 1000));
            break;
        case 3:
            printf("%.2f metros equivale a %.4f quilometros\n", metro, (metro / 1000));
            break;
        default:
            printf("A opcao digitada e invalida.\n");
    }

    return 0;
}
