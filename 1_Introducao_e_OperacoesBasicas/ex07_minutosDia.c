// Calcula quantos minutos se passaram desde o início do dia
#include <stdio.h>

int main() {
    int h, m;

    printf("Digite o valor das horas (0-23): ");
    scanf("%d", &h);
    printf("Digite o valor dos minutos (0-59): ");
    scanf("%d", &m);

    int minutosPassados = (h * 60) + m;
    int minutosRestantes = (24 * 60) - minutosPassados;

    printf("Ja se passaram %d minutos desde o inicio do dia.\n", minutosPassados);
    printf("Faltam %d minutos para o dia acabar.\n", minutosRestantes);

    return 0;
}
