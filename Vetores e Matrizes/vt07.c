#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int numeros[25];
    int i, j, troca, escolha;

    srand(time(NULL));

    for(i = 0; i < 25; i++) {
        numeros[i] = rand() % 101;
        printf("%d ", numeros[i]);
    }

    printf("\n\nDigite 1 para ordem crescente ou 2 para ordem decrescente: ");
    scanf("%d", &escolha);

    for(i = 0; i < 24; i++) {
        for(j = i + 1; j < 25; j++) {
            if((escolha == 1 && numeros[i] > numeros[j]) ||
               (escolha == 2 && numeros[i] < numeros[j])) {
                troca = numeros[i];
                numeros[i] = numeros[j];
                numeros[j] = troca;
            }
        }
    }

    printf("\nNumeros ordenados:\n");
    for(i = 0; i < 25; i++) {
        printf("%d ", numeros[i]);
    }

    printf("\n");
    return 0;
}
