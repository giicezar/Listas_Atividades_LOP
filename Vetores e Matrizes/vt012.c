#include <stdio.h>

int main() {
    int numeros[10], aux;
    int i, j;

    printf("Digite 10 numeros:\n");
    for(i = 0; i < 10; i++) {
        scanf("%d", &numeros[i]);
    }

    for(i = 0; i < 10; i++) {
        for(j = i + 1; j < 10; j++) {
            if(numeros[i] < numeros[j]) {
                aux = numeros[i];
                numeros[i] = numeros[j];
                numeros[j] = aux;
            }
        }
    }

    printf("\nEm ordem decrescente:\n");
    for(i = 0; i < 10; i++) {
        printf("%d ", numeros[i]);
    }

    printf("\n");
    return 0;
}