#include <stdio.h>

int main() {
    float matriz[3][3];
    int i, j;

    printf("Digite 9 numeros reais para preencher a matriz 3x3:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            scanf("%f", &matriz[i][j]);
        }
    }

    printf("\nNumeros em ordem inversa:\n");
    for(i = 2; i >= 0; i--) {
        for(j = 2; j >= 0; j--) {
            printf("%.2f ", matriz[i][j]);
        }
    }

    printf("\n");
    return 0;
}
