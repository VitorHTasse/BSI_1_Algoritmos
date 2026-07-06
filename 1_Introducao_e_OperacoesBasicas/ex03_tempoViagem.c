// Calcula o tempo estimado de viagem em horas, minutos e segundos
#include <stdio.h>

int main() {
    float distanciaT, velM, tempo;

    printf("Digite a distancia total (em KM) e a velocidade media do carro (em KM/h): ");
    scanf("%f %f", &distanciaT, &velM);

    tempo = (distanciaT / velM);
    int hora = (int)tempo;
    int min = (int)((tempo - hora) * 60);
    int seg = (int)((((tempo - hora) * 60) - min) * 60);

    printf("O tempo estimado de viagem e: %d horas, %d minutos, %d segundos.\n", hora, min, seg);

    return 0;
}
