#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int matriz[5][5], numero;
    int i, j;
    int posicao1 = -1, posicao2 = -1;

    printf("Digite um numero de 0 a 100: ");
    scanf("%d", &numero);

    srand(time(NULL));

    for(i = 0; i < 5; i++) {
        for(j = 0; j < 5; j++) {
            matriz[i][j] = rand() % 101;
            printf("%3d ", matriz[i][j]);
            if(matriz[i][j] == numero) {
                posicao1 = i;
                posicao2 = j;
            }
        }
        printf("\n");
    }

    if(posicao1 != -1) {
        printf("\nAchei o numero %d na posicao [%d][%d]\n", numero, posicao1, posicao2);
    } else {
        printf("\nNao achei o numero.\n");
    }

    return 0;
}
