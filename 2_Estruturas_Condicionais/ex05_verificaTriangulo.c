// Verifica se 3 comprimentos informados podem formar um triângulo
#include <stdio.h>

void seTriangulo(float x, float y, float z){
    if(x < (y + z) && y < (x + z) && z < (x + y)){
        printf("As medidas formam um triangulo\n");
    } else {
        printf("As medidas NAO formam um triangulo\n");
    }
}

int main() {
    float n1, n2, n3;

    printf("Digite tres comprimentos: ");
    scanf("%f %f %f", &n1, &n2, &n3);

    seTriangulo(n1, n2, n3);

    return 0;
}
