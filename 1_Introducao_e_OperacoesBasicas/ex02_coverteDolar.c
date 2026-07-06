// Converte um valor de Reais para Dólares
#include <stdio.h>
#define dolar 5.61 //const que armazena a cotacao em dólar

float converteDolar(float qReal) {
    float valDolar = qReal / dolar;
    return valDolar;
}

int main() {
    float quantiaReal;
    printf("Digite a quantia (em reais): ");
    scanf("%f", &quantiaReal);

    printf("R$ %.2f equivale a US$ %.2f\n", quantiaReal, converteDolar(quantiaReal));

    return 0;
}

